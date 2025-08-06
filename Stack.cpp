#include<iostream>
using namespace std;

template <class T>
struct node 
{
    T data;
    struct node * next;
};

template <class T>
class Stack 
{
    public:
        struct node<T> * head;
        int iCount;

        Stack();

        void push(T no);  // InsertFirst()
       
        void pop();  // DeleteFirst()
        
        void Display();

        int Count();

};

template <class T>
Stack<T> :: Stack()
{
    head = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T no)   // InsertFirst()
{
    struct node<T> * newn = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        newn->next = head;
        head = newn;
    }
    iCount++;
}

template <class T>
void Stack<T> :: pop()  // DeleteFirst()
{
    struct node<T> * temp = NULL;
    if(head == NULL)
    {
        return;
    }
    else if(head->next == NULL)
    {
        delete head;
        head = NULL;
    }
    else
    {
        temp = head;
        head = head->next;
        delete temp;
    }
    iCount--;
}

template <class T>
void Stack<T> :: Display()
{
    struct node<T> * temp = NULL;
    temp = head;
    
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |"<<endl;
        temp = temp->next;
    }
    cout<<"\n";
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack <char>sobj;
    int iRet = 0;

    sobj.push('a');
    sobj.push('m');
    sobj.push('o');
    sobj.push('l');

    sobj.Display();

    iRet = sobj.Count();
    cout<<"The number of nodes in stack are : "<<iRet<<"\n";

    sobj.pop();
    
    sobj.Display();

    iRet = sobj.Count();
    cout<<"The number of nodes in stack are : "<<iRet<<"\n";

    return 0;
}