//Add two numbers using ll;

#include <iostream>
#include <vector>

using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int data1)
    {
        data=data1;
        next=nullptr;
    }
};

Node *add(Node *num1,Node *num2)
{
    Node *dummy=new Node(-1);
    Node *curr=dummy;
    Node *temp1=num1;
    Node *temp2=num2;

    int carry=0;
    while(temp1!=NULL && temp2!=NULL)
    {
        int sum=carry;

        if(temp1)sum+=temp1->data;
        if(temp2)sum+=temp2->data;
        Node *newNode=new Node(sum%10);
        carry=sum/10;

        curr->next=newNode;
        curr=curr->next;

        if(temp1)temp1=temp1->next;
        if(temp2)temp2=temp2->next;
    }

    if(carry)
    {
        Node *newNode=new Node(carry);
        curr->next=newNode;
    }
    return dummy->next;
}

Node *convArr(vector<int>&arr)
{
    if(arr.empty())return nullptr;
    Node *head=new Node(arr[0]);
    Node *curr=head;
    for(int i=1;i<arr.size();i++)
    {
        curr->next=new Node(arr[i]);
        curr=curr->next;
    }
    return head;
}
