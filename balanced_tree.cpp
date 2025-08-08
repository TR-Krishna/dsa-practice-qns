#include <iostream>
#include <vector>

using namespace std;

struct Node 
{

    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data=val;
        left=right=nullptr;
    }
};

bool check(Node *root)
{
    if(root==NULL)return true;

    int r=check(root->left);
    int l=check(root->right);

    if(abs(r-l)>2)return false;

    if(!r || !l)return false;
    return true;

}

int main()
{
    Node *root=new Node(9);
    root->left=new Node(2);
    // root->right=new Node(3);
    // root->left->right=new Node(4);
    root->left->left=new Node(5);
    // root->right->left=new Node(6);
    bool res=check(root);
    // if(res=='true')cout<<'true';
    // else cout<<'false';
    cout<<res<<endl;
    return 0;
}
