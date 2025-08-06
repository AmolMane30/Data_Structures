#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node * next;
    struct node * prev;
};

template <class T>
class DoublyLL
{
    public:
        struct node<T> * head;
        int iCount;

        DoublyLL();
      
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
DoublyLL<T> :: DoublyLL()
{
    head = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T no)
{
    struct node<T> * newn = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        newn->next = head;
        head->prev = newn;
        head = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertLast(T no)
{
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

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
        newn->prev = temp;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T no, int ipos)
{
    struct node<T> * temp = NULL;
    struct node<T> * newn = NULL;

    if(ipos < 1 || ipos > iCount+1)
    {
        cout<<"Invalid Position\n";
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
        newn = new struct node<T>;
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        for(int i = 1; i < ipos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        newn->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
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
        head = head->next;
        delete head->prev;
        head->prev = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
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
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete (temp->next);
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int ipos)
{
    struct node<T> * temp = NULL;
    struct node<T> * target = NULL;

    if(ipos < 1 || ipos > iCount)
    {
        cout<<"Invalid Position\n";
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

        for(int i = 1; i < ipos-1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = temp->next->next;
        target->prev = temp;
        delete (target);
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: Display()
{
    struct node<T> * temp = NULL;
    temp = head;

    cout<<"NULL <=> ";
    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }while(temp != NULL);

    cout<<"NULL \n";
}

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

int main()
{
    DoublyLL <char>dobj;
    int iRet = 0;

    dobj.InsertFirst('O');
    dobj.InsertFirst('M');
    dobj.InsertFirst('A');

    dobj.InsertLast('M');
    dobj.InsertLast('A');
    dobj.InsertLast('N');

    dobj.InsertAtPos('L',4);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"No. of elements in LL are : "<<iRet<<"\n";

    dobj.DeleteAtPos(4);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"No. of elements in LL are : "<<iRet<<"\n";

    return 0;
}