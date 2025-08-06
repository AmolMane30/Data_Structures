#include <iostream>
using namespace std;

template <class T>
struct node 
{
    T data;
    struct node * next;
};

template <class T>
class SinglyCL
{
    public:
        struct node<T> * head;
        struct node<T> * tail;
        int iCount;

        SinglyCL();

        void InsertFirst(T no);
        
        void InsertLast(T no);
        
        void InsertAtPos(T no, int ipos);
       
        void DeleteFirst();
    
        void DeleteLast();
       
        void DeleteAtPos(int ipos);

        void Display();
        
        int Count();

};

template <class T>
SinglyCL<T> :: SinglyCL()
{
    iCount = 0;
    head = NULL;
    tail = NULL;
}

template <class T>
void SinglyCL<T> :: InsertFirst(T no)
{
    struct node<T> * newn = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;

    if(head == NULL && tail == NULL)
    {
        head = newn;
        tail = newn;
        tail->next = head;
    }
    else
    {
        newn->next = head;
        head = newn;
        tail->next = head;
    }
    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertLast(T no)
{
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;

    if(head == NULL && tail == NULL)
    {
        head = newn;
        tail = newn;
        tail->next = head;
    }
    else
    {
        tail->next = newn;
        tail = tail->next;
        tail->next = head;
    }
    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertAtPos(T no, int ipos)
{
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;

    if(ipos < 1 || ipos > iCount+1)
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(ipos == 1)
    {
        InsertFirst(no);
    }
    else if(ipos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        temp = head;

        for(int i = 0; i < ipos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL<T> :: DeleteFirst()
{
    struct node<T> * temp = NULL;
    if(head == NULL && tail == NULL)
    {
        return;
    }
    else if(head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
    }
    else
    {
        head = head->next;
        delete (tail->next);
        tail->next = head;
    }
    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteLast()
{
    struct node<T> * temp = NULL;

    if(head == NULL && tail == NULL)
    {
        return;
    }
    else if(head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
    }
    else 
    {
        temp = head;
        while(temp->next->next != head)
        {
            temp = temp->next;
        }
        delete temp ->next;
        tail = temp;
        temp->next = head;
    }
    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int ipos)
{
    struct node<T> * temp = NULL;
    struct node<T> * target = NULL;

    if(ipos < 1 || ipos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(ipos == 1)
    {
        DeleteFirst();
    }
    else if(ipos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = head;
        for(int i = 1; i < ipos -1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next;
        delete target;
        iCount--;
    }
}

template <class T>
void SinglyCL<T> :: Display()
{
    struct node<T> * temp = NULL;
    temp = head;

    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }while(temp != tail->next);

    cout<<"\n";
}

template <class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

int main()
{
    SinglyCL <float>sobj;
    int iRet = 0;

    sobj.InsertFirst(4.5f);
    sobj.InsertFirst(36.52f);
    sobj.InsertFirst(2.645f);

    sobj.InsertAtPos(75.8f,4);

    sobj.InsertLast(25.64f);
    sobj.InsertLast(65.12f);
    sobj.InsertLast(21.74f);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements are : "<<iRet<<"\n";

    sobj.DeleteAtPos(4);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements are : "<<iRet<<"\n";

    return 0;
}