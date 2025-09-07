#include<iostream>
using namespace std;

class Node 
{
    public:
    int Data;
    Node * Next;
};
class Linkedlist
{
    public:
    Node*head;
    Linkedlist()
    {
        head = NULL;
    }
bool isempty()
{
    return (head = NULL);
}
void insertFirst(int newitem)
{
//Becouse this two lines rebeated in if and else (line 24,25)
    if (isempty())
    {
    Node* newNode;
    newNode-> Data =newitem;
        newNode->Next=NULL;
        head =newNode;
    }
    else
    {
    Node* newNode;
    newNode-> Data =newitem;
        newNode->Next=head;
        head = newNode;
    }
}
void display()
{
    Node*temp=head;
    while (temp!=NULL)
    {
        cout <<temp->Data<<endl;
        temp=temp->Next;
    }
}
int count()
{
    int counter;
    Node*temp=head;
    while (temp!=NULL)
    {
        counter++;
        temp=temp->Next;
    }
    return counter;
}
void isFound(int key)
{
    int counter;
    Node*temp=head;
    if (temp->Data==key)
    {
        cout <<"The item is Found \n";
    }
    else
    {
        cout <<"The item is not Found \n";
    }
}





};
int main()
{
Linkedlist ob1;
int newitem;
cout <<"enter your  item"<<endl;
cin>>newitem;
ob1.insertFirst(newitem);
ob1.display();


    return 0;
}