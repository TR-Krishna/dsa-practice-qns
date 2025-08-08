#include <iostream>

using namespace std;

struct Node
{
    int val;
    Node *left;
    Node *right;

    Node(int data)
    {
        val=data;
        right=left=nullptr;
    }
};

int height(Node *root)
{
    if(root==NULL)return 0;
    int r=height(root->left);
    int l=height(root->right);

    return 1+max(r,l);
}
int main()
{
    Node *root=new Node(3);
    root->left=new Node(9);
    root->right=new Node(20);
    root->right->left=new Node (15);
    root->right->right=new Node(7);
    // root->left->left=new Node(2);
    // root->left->left->left=new Node(1);
    int res=height(root);
    cout<<res<<endl;
    return 0;
}