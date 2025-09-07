#include<iostream>
using namespace std;
class Node
{
    public:
    int Data;
    Node*Right;
    Node*Left;
    Node(int value)
    {
        Data=value;
        Right=Left=NULL;
    }
};
class BST
{
public:
  Node*root;
  BST()
  {
    root=NULL;
  }
Node* insert(Node*pNode, int value)
{
    if (pNode==NULL)
    {
      Node*nwe_node=new Node(value);
      pNode=nwe_node;
    }
    else if(value<pNode->Data)
    {
      pNode->Left= insert(pNode->Left,value);
    }
    else
    {
      pNode->Right= insert(pNode->Right,value);
    }
    return pNode;
}
void insert(int value)
{
  root=insert(root,value);
}
void preorder(Node*pNode)//root->left->right
{
  if (pNode==NULL)
  {
    return;
  }
  else
  {
    cout<<pNode->Data<<"\t";
    preorder(pNode->Left);
    preorder(pNode->Right);
  }
}
void inorder(Node*pNode)//left->root->right
{
  if (pNode==NULL)
  {
    return;
  }
  else
  {
    inorder(pNode->Left);
    cout<<pNode->Data<<"\t";
    inorder(pNode->Right);
  }
}
};
int main()
{
  BST ob1;
int value;
for (int i = 0; i < 8; i++)
{
  cout<<"enter items "<<i+1<<endl;
  cin>>value;
  ob1.insert(value);
}
cout <<"content display"<<endl;
ob1.preorder(ob1.root);

    return 0;
}