#include <iostream>
#include <vector>

using namespace std;

class Node
{
    public:
    int data;
    Node * next;

    public:
    Node(int data1,Node * next1)
    {
        data=data1;
        next=next1;
    }

    public:
    Node(int data1)
    {
        data=data1;
        next=nullptr;
    }
};

Node * delhead(Node *head)
{
    if(head==NULL)return head;
    Node *temp=head;
    head=head->next;
    free(temp);
    return head;
}

Node *deltail(Node *head)
{
    if(head==NULL)return head;
    Node *temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    free(temp->next);
    temp->next=nullptr;
    return head;
}

Node *delk(Node *head,int  k)
{
    if(head==NULL)return head;
    if(k==1)
    {
        Node *temp=head;
        head=head->next;
        free(temp);
        return head;
    }

    int count=0;
    Node *temp=head;
    Node *prev=NULL;
    while(temp!=NULL)
    {
        count++;
        if(count==k)
        {
            prev->next=prev->next->next;
            break;
        }
        prev=temp;
        temp=temp->next;
        
    }
    return head;

}

Node *convertArr(vector<int>&arr)
{
    if(arr.empty())return nullptr;
    Node *head=new Node(arr[0]);
    Node *mover=head;
    for(int i=1;i<arr.size();i++)
    {
        mover->next=new Node(arr[i]);
        mover=mover->next;
    }
    return head;
}

Node *delkp(Node *head,int k)
{
    if(head==NULL)return head;

    if(k==1)
    {
        Node *temp=head;
        head=head->next;
        free(temp);
        return head;
    }

    int count=0;
    Node *prev=NULL;
    Node *temp=head;

    while(temp!=NULL)
    {
        count++;
        if(count==k)
        {
            prev->next=prev->next->next;
            free(temp);
            break;

        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}

Node *insh(Node *head,int val)
{
    if(head==NULL)return new Node(val);
    Node *temp=new Node(val,head);
    return temp;

}

Node *inst(Node *head,int val)
{
    if(head==NULL)return new Node(val);
    Node *temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    Node *nn=new Node(val);
    temp->next=nn;
    return head;

}

Node *insk(Node *head,int val,int k)
{
    if(head==NULL)
    {
        if(k==1)
        {
            Node *temp=new Node(val);
            return head;        
        }
        else
        {
            return NULL;
        }
    }
     if(k==1)
        {
            Node *temp=new Node(val,head);
            return head;        
        }
    

    int count=0;
    Node *prev=NULL;
    Node *temp=head;
    while(temp!=NULL)
    {
        count++;
        if(count==k)
        {
            Node *newNode=new Node(val);
            newNode->next=temp->next;
            temp->next=newNode;
            break;
        }
        temp=temp->next;
    }
    return head;
}

Node *inskp(Node *head,int val,int k)
{
    if(head==NULL)
    {
        if(k==1)
        {
            Node *newNode=new Node(val);
            return head;
        }
        else
        {
            return NULL;
        }
    }

    int count=0;
    Node *temp=head;
    while(temp!=NULL)
    {
        count++;
        if(count==k)
        {
            Node *newNode=new Node(val);
            newNode->next=temp->next;
            temp->next=newNode;
            break;
        }
        temp=temp->next;
    }
    return head;
}


int main()
{
    vector<int>arr={1,2,3,4,5};

    Node * y=convertArr(arr);
    // y=delhead(y);
    // y=deltail(y);
    // y=delkp(y,5);
    // y=insh(y,0);
    // y=inst(y,6);
    y=inskp(y,3,3);
    Node *temp=y;
    while(y)
    {
        cout<<y->data<<" ";
        y=y->next;
    }
    return 0;
}