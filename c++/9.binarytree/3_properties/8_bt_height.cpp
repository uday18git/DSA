// apna clg
// height of a binary tree is the deepest node to root
// recursively we'll find out the height of every node first remove height to left subtree and right subtree finally we will add one to the max of those
#include "bits/stdc++.h"
using namespace std;
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
    Node(int val)
    {
        data = val;
        right = NULL;
        left = NULL;
    }
};
// time complexity O(N) where n is number of nodes
int Height(Node *root) // ALSO ASKED AS MAX DEPTH OF A BINARY TREE
{
    if (root == NULL)
    {
        return 0;
    }
    int lheight = Height(root->left);
    int rheight = Height(root->right);
    return max(lheight, rheight) + 1;
}
// diameter is the number of nodes in the longest path between any 2 leaves!!
// it can go through root or no
// strategy we will remove the diameter of left subtree and right subtree and left and right ka height bhi nikaal lenge
// if our diameter is passing through current node then it is height of left subtree + right subtree + 1 or else max(left dia,right dia) we will do this recursively
// diameter time complexity is O(N^2)
int Diameter(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    int lheight = Height(root->left);
    int rheight = Height(root->right);
    int currDiameter = lheight + rheight;
    int lDia = Diameter(root->left);
    int rDia = Diameter(root->right);
    return max(currDiameter, max(lDia, rDia));
}
// OPTIMISED DIAMETER WE WILL TAKE A POINTER OF HEIGHT PASS IN SAME RECURSIVE FUNCTION SO OUR TIME COMP DECREASES TO O(N)


class Solution {
public:
    int solve(TreeNode* root,int &height)
    {
        if(!root)return 0;
        int lh=0;
        int rh=0;
        int ldia = solve(root->left,lh);
        int rdia = solve(root->right,rh);
        int curr = lh+rh; // down because after ldia , rdia is calculated only the lh and rh will be updated...
        height = max(lh,rh)+1;
        return max(curr,max(ldia,rdia));
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int h=0;
        return solve(root,h);
    }
};
int main()
{
    int height = 0;
    struct Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    cout << Diameter(root) << endl;
    return 0;
}


class Solution {
public:
    int height(TreeNode* root)
    {
        if(!root)return 0;
        int l = height(root->left);
        int r = height(root->right);
        return max(l,r)+1;
    }
    bool isBalanced(TreeNode* root) {
        if(!root)return true;
        int l = height(root->left);
        int r = height(root->right);
        if(abs(l-r)>1)return false; // this checks whether the current node is unbalanced... important to put abs bro
        // we have to check if left subtree and right subtree is unbalanced
        bool lb = isBalanced(root->left);
        bool rb = isBalanced(root->right);
        return (lb && rb);
    }
};


// MAXIMUM PATH SUM OF ANY PATH IN A BINARY TREE.......

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    
public:
    int solve(TreeNode* root, int& maxi)
    {
        if(!root)return 0;
        int left = max(0,solve(root->left,maxi));
        int right = max(0,solve(root->right,maxi));
        maxi = max(maxi,left+right+root->val);
        return max(left,right)+root->val;
    }
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        solve(root,maxi);
        return maxi;
    }
};