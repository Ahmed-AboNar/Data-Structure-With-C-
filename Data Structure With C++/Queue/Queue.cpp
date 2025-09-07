#include<iostream>
using namespace std;

class Node
{
    public:
    Node*Next;
    int Data;
    Node()
    {
        Data=0;
        Next=NULL;
    }
};
class Queue
{
public:
Node*Front;
Node*Back;
Queue()
{
    Front=Back = NULL;
}
bool isempty()
{
    if (Front==NULL)
    {
        return true;
    }
    else
    return false;
}
void insert(int value)
{
    Node*new_node = new Node;
    new_node->Data=value;
    if (isempty())
    {
        Front =new_node;
    }
    else
    {
        new_node->Next=NULL;
        Back=new_node;
    }
}
void display()
{
    Node*current=Front;
    while (current!=NULL)
    {
        cout<<current->Data<<"\t";
        current=current->Next;
    }
    cout<<endl;
}

};
int main()
{
    Queue ob1;
    int value;
for (int i = 0; i <= 3; i++)
{
    cout<<"Please enter your items"<<i+1<<endl;
    cin>>value;
    ob1.insert(value);
}
ob1.display();
    return 0;
}