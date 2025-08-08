#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;

    Node(int val)
    {
        data=val;
        left=right=nullptr;
    }
};

vector<vector<int>> bfs(Node *root)
{
    vector<vector<int>> result;
    queue <Node *>q;
    if(root==NULL)return result;
    q.push(root);
    while(!q.empty())
    {
        int s=q.size();
        vector<int>level;
        for(int i=0;i<s;i++)
        {
            Node *node=q.front();q.pop();
            level.push_back(node->data);
            if(node->left!=NULL)q.push(node->left);
            if(node->right!=NULL)q.push(node->right);
            
        }
        result.push_back(level);
    }
    return result;

}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->right=new Node(4);
    root->left->left=new Node(5);
    root->right->left=new Node(6);
    vector<vector<int>> res=bfs(root);
    for(const auto &i:res)
    {
        for(auto j:i)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}