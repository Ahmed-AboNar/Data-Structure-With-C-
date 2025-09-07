#include<iostream>
using namespace std;


struct Node
{
    int Data;
    Node* Next;
};
Node* Head = NULL;

void insertnode(int value)
{
    Node* new_node,*last;
    new_node = new Node;
    new_node -> Data=value;
    if (Head==NULL)
    {
        Head =new_node;
        new_node->Next=NULL;
    }
    else
    {
        last =Head;
        while (last->Next!=NULL)
        {
            last=last->Next;
        }
        last->Next=new_node;
        new_node->Next=NULL;
    }
}

void display()
{
    Node*cheaking;
    cheaking =Head;
    if (Head==NULL)
    {
        cout<<"The linked list is empty"<<endl;
    }
    else
    {
    while (cheaking!=NULL)
    {
        cout <<cheaking->Data<<"\t";
        cheaking=cheaking->Next;
    }
    }
}
void delete_node(int n_value)
{
    Node*current,*Previos;
    current=Head;
    Previos=Head;
    if (current->Data==n_value)
    {
        Head=current->Next;
        free(current);
        return;
    }
    else
    {
        while (current->Data!=n_value)
        {
            Previos=current;
            current=current->Next;
        }
        Previos->Next=current->Next;
        free(current);
    }
}
void insert_be(int value)
{
    Node*new_node;
    new_node=new Node;
    new_node->Data=value;
    new_node->Next=Head;
    Head=new_node;

}
int main()
{
insertnode(10);
insertnode(5);
insertnode(15);
insertnode(7);
// display();
// delete_node(15);
insert_be(13);
display();
    return 0;
}