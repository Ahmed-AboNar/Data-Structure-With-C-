#include<iostream>
using namespace std;
class Node
{
    public:
    int Data;
    Node*Next;
};
class stack
{
public:
    Node*Top;
    stack()
    {
        Top =NULL;
    }
    void push(int value)
{
    Node* new_Node=new Node;
    new_Node->Data=value;
    if (Top==NULL)
    {
        new_Node->Next = NULL;
        Top = new_Node;
    }
    else
    {
        new_Node->Next=Top;
        Top=new_Node;
    }
}
void display()
{
    Node*temp=Top;
    while (temp!=NULL)
    {
        cout <<temp->Data<<"\t";
        temp=temp->Next;
    }
    cout<<endl;
}
int pop()
{
    int value;
    Node*deletel=Top;
    Top=Top->Next;
    value=deletel->Data;
    free(deletel);
    return value;
}
int peek()
{
    return Top->Data;
}
int count()
{
    Node*temp=Top;
    int count = 0;
    while (temp!=NULL)
    {
        count++;
        temp=temp->Next;
    }
return count;
}

bool search(int value)
{
    Node* cheack = Top;
    while (cheack != NULL)
    {
        if (value == cheack->Data)
        {
            return true;
        }
        cheack = cheack->Next;
    }
    return false;
}
bool stack_isFull()///very important
{
    Node*ptr=new Node;
    if (ptr==NULL)
    {
        cout <<"stack is full"<<endl;
    }
}
};
int main()
{
    stack ob1;
    int items;
for (int i = 0; i <4; i++)
{
    cout<<"please enter items "<<i+1<<endl;
    cin>>items;
    ob1.push(items);
}
ob1.display();
cout<<"the deleted value is "<<ob1.pop()<<endl;
ob1.display();
cout<<"The stack count is "<< ob1.count()<<endl;
int value;
cout<<"please enter the item u want to search"<<endl;
cin>>value;
if(ob1.search(value))
{
    cout <<"is found"<<endl;
}
else
    cout<<"not found"<<endl;

return 0;
}