#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    
    Node(int val)
    {
        data=val;
        left=NULL;
        right=NULL;
    }
};

int main()
{
    Node* tree = new Node(1);
    tree->left = new Node(2);
    tree->right = new Node(4);
    tree->left->left = new Node(2);
    tree->left->right = new Node(3);

    vector<int> inorder;
    stack<Node*> s;
    Node* node = tree;
    while(true)
    {
        if(node)
        {
            s.push(node);
            node = node->left;
        }
        else
        {
            cout<<s.top()->data<<" ";
            node=s.top();
            s.pop();
            node = node->right;
        }
    }
    return 0;
}