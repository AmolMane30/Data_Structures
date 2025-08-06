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
class DoublyCL
{
    public:
        struct node<T> * head;
        struct node<T> * tail;
        int iCount;

        DoublyCL();
      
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
DoublyCL<T> :: DoublyCL()
{
    head = NULL;
    tail = NULL;
    iCount = 0;
}

template <class T>
void DoublyCL<T> :: InsertFirst(T no)
{
    struct node<T> * newn = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(head == NULL && tail == NULL)
    {
        head = newn;
        tail = newn;
        tail->next = head;
        head->prev = tail;
    }
    else
    {
       newn->next = head;
       head->prev = newn;
       tail->next = newn;
       newn->prev = tail;
       head = newn;
    }
    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertLast(T no)
{
    struct node<T> * newn = NULL;
    struct node<T> * temp = NULL;
    newn = new struct node<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(head == NULL && tail == NULL)
    {
        head = newn;
        tail = newn;
        tail->next = head;
        head->prev = tail;
    }
    else
    {
        tail->next = newn;
        newn->prev = tail;
        tail = tail->next;
        tail->next = head;
        head->prev = tail;
    }
    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertAtPos(T no, int ipos)
{
    struct node<T> * temp = NULL;
    struct node<T> * newn = NULL;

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
        temp->next->prev = temp;
    }
    iCount++;
}

template <class T>
void DoublyCL<T> :: DeleteFirst()
{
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
        delete head->prev;
        head->prev = tail;
        tail->next = head;
    }
    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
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
        tail = tail->prev;
        delete tail->next;
        tail->next = head;
        head->prev = tail;
    }
    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteAtPos(int ipos)
{
    struct node<T> * temp = NULL;

    if(ipos < 1 || ipos > iCount)
    {
        cout<<"Invalid Position\n";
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

        for(int i = 1; i < ipos-1; i++)
        {
            temp = temp->next;
        }
        temp->next = temp->next->next;
        delete (temp->next->prev);
        temp->next->prev = temp;
    }
    iCount--;
}

template <class T>
void DoublyCL<T> :: Display()
{
    struct node<T> * temp = NULL;
    temp = head;

    if(head == NULL && tail == NULL)
    {
        cout<<"Linked list is empty\n";
        return;
    }

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }while(temp != head);

    cout<<"\n";
}

template <class T>
int DoublyCL <T> :: Count()
{
    return iCount;
}

int main()
{
    DoublyCL <char>dobj;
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