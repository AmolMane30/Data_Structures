#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node * next;
};

template <class T>
class Queue
{
    public:
        struct node<T> * head;
        int iCount;

        Queue();
        
        void enqueue(T no);    // InsertLast()

        void dequeue();  // DeleteFirst()
       
        void Display();
       
        int Count();
};

template <class T>
Queue<T> :: Queue()
{
    head = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: enqueue(T no)    // InsertLast()
{
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else 
    {
        temp = head;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

template <class T>
void Queue<T> :: dequeue()  // DeleteFirst()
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
void Queue<T> :: Display()
{
    struct node<T> * temp = NULL;
    temp = head;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | "<<"\n";
        temp = temp->next;
    }
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

int main()
{
    Queue <char>qobj;
    int iRet = 0;

    qobj.enqueue('A');
    qobj.enqueue('m');
    qobj.enqueue('o');
    qobj.enqueue('l');

    qobj.Display();
    iRet = qobj.Count();
    cout<<"No. of elements in Queue are : "<<iRet<<"\n";
    
    qobj.dequeue();

    qobj.Display();
    iRet = qobj.Count();
    cout<<"No. of elements in Queue are : "<<iRet<<"\n";

    return 0;
}