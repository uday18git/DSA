#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
        int data;
        Node* right;
        Node* left;
        Node(int val)
        {
            data=val;
            left=NULL;
            right=NULL;
        }
};


// root left right
// iterative preorder
// we will take a stack..... then we will push the root
// then we will go into while and we will first push the right , then left , because we are using stack 
// last in first out , so we need left to out first so we push that last


int main()
{
    Node* root= new Node(1);
    root->right= new Node(3);
    root->left= new Node(2);
    root->left->left= new Node(4);
    root->left->left->left= new Node(5);
    stack<Node*>s;
    s.push(root);
    while(!s.empty())
    {
        Node* node = s.top();
        s.pop();
        if(node)
        {
            cout<<node->data<<" ";
            if(node->right)
            {
                s.push(node->right);
            }
            if(node->left)
            {
                s.push(node->left);
            }
        }
    }

    vector<int> inorder;
    Node* node=root;
    while(true)
    {
        if(node!=NULL)
        {
            s.push(node);
            node=node->left;
        }
        else
        {
            if(s.empty() == true)break;
            node = s.top();
            s.pop();
            inorder.push_back(node->data);
            node=node->right;
        }
    }
    for(int i:inorder)
    {
        cout<<i<<" ";
    }
    return 0;
    
}