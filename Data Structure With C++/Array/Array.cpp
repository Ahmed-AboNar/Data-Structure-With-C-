#include<iostream>
using namespace std;
class Array
{
private:
int Size;
int *items;
int length;
public:
Array(int arrSize)
{
    Size = arrSize;
    length =0;
    items = new int[arrSize];
}
void Fill()
{
    int nu_of_items;
    cout <<"How Many items You Want to Fill"<<endl;
    cin>>nu_of_items;
    if(nu_of_items >Size)
    {
        cout <<"You cannot Exceed the array size"<<endl;
        return;
    }
    else
    {
        for (int i = 0; i < nu_of_items; i++)
        {
            cout<<"Enter  item num "<< i+1<<endl;
            cin>>items[i];
            length++;
        }
    }
}
void Display()
{
    cout<<"Diplay Array Items"<<endl;
    for (int i = 0; i < length; i++)
    {
        cout <<items[i]<<"\t";
    }
    cout<<endl;
}
int get_Size()
{
    return Size;
}
int get_length()
{
    return length;
}
void Append(int Newitem)
{
    if (Size>length)
    {
        items[length]= Newitem;
        length++;
    }
    else
    cout <<"Array is full"<<endl;
}
int search(int Key)
{
    int index =-1;
    for (int i = 0; i < length; i++)
    {
       if(items[i]==Key)
       {
         index = i;
         break;
       }
       
    }return index;//very very important --->>> search about the function then you will undestand
}
void insert(int index,int new_item)
{
    if (index < length)
    {
    if (Size>length)
    {
    for (int i = length; i > index ; i--)
    {
        items[i]=items[i-1];
    }
    items[index]=new_item;
    length++;
    }
    else
    cout <<"Sorry Array is full"<<endl;
    }
    else
    {
        cout <<"Sorry Write right index "<<endl;
    }
}
void Delete(int indexx)
{
    if (indexx > 0 && indexx < Size)
    {
    for (int i = indexx ; i < length-1; i++)
    {
        items[i]=items[i+1];
    }
    length--;
    }
    else 
    cout <<"index out of range"<<endl;
}
void Enlarge(int newSize)
{
    if (newSize < Size)
    {
        cout <<"Newsize must be larger than current size"<<endl;
        return;
    }
    else
    {
        Size = newSize;
        int *old =items;
        items = new int [newSize];
        for (int i = 0; i < length; i++)
        {
            items[i]=old[i];
        }
        delete[]old;
    }
}
void Merge(Array other)
{
    int newsize = Size + other.get_length();
    Size =newsize;
    int*old =items;
    items = new int[newsize];
    for (int i = 0; i < length; i++)
        {
            items[i]=old[i];
        }
    delete[]old;
    int j = length; //after the First loop i will have the value length this means i = the last index in the first loob = j
    for (int i = 0; i < other.get_length(); i++)
        {
            items[j++] = other.items[i];
            length++;
        }
}
};
int main()
{
    int arrsize;
    cout <<"Enter Array Size "<<endl;
    cin>>arrsize;
    Array ob1(arrsize);
    ob1.Fill();
    cout <<"Array Size = "<<ob1.get_Size()<<"  While Length = "<<ob1.get_length()<<endl;
    ob1.Display();
    int Newitem;
    cout <<"Enter The item you want to add"<<endl;
    cin>>Newitem;
    ob1.Append(Newitem);
    ob1.Display();
    int Key;
    cout <<"Enter The item you want to search "<<endl;
    cin>>Key;
    int index =ob1.search(Key);
    if (index==-1)
    {
        cout <<"item not found"<<endl;
    }
    else {
        cout <<"item position is : " << index <<endl;
    }
    int Index;
    int new_item;
    cout <<"Enter index and the new item you want to add "<<endl;
    cin>>Index>>new_item;
    ob1.insert(Index,new_item);
    ob1.Display();
    int indexx;
    cout <<"Enter the index you want to delete"<<endl;
    cin>>indexx;
    ob1.Delete(indexx);
    ob1.Display();
    int newSize;
    cout <<"Enter the newsize as you want"<<endl;
    cin>>newSize;
    ob1.Enlarge(newSize);
    cout <<"Array Size = "<<ob1.get_Size()<<"  While Length = "<<ob1.get_length()<<endl;
    Array other(5);
    cout <<"mereging process"<<endl;
    other.Fill();
    ob1.Merge(other);
    cout <<"Array Size = "<<ob1.get_Size()<<"  While Length = "<<ob1.get_length()<<endl;
    ob1.Display();


    return 0;
}