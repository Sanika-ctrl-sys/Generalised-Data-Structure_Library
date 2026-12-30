#include <iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T>*next;
};

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

//Singly_Linear
template <class T>
class SinglyLL
{
    private:
        struct Snode<T> *First;
        int iCount;

    public:
        SinglyLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void InsertAtPos(T no , int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
        
};

template <class T>
SinglyLL<T> ::SinglyLL()
{
    cout<<"Object of SinglyLL gets Created Successfully\n";
    First = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T> :: InsertFirst(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(First == NULL)
    {
        First = newn;
    }
    else
    {
        newn -> next = First;
        First = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T> ::InsertLast(T no)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(First == NULL)
    {
        First = newn;
    }
    else
    {
        temp = First;

        while(temp -> next != NULL)
        {
            temp = temp -> next;   
        }
        temp ->next = newn ;

    }
    iCount++;
}

template <class T>
void SinglyLL<T> ::InsertAtPos(T no , int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;

    int i = 0;

    if((iPos < 1)||(iPos > iCount+1))
    {
        cout<< "Invalid Position \n";
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
            
        newn = new struct Snode<T>;
        newn -> data = no;
        newn -> next = NULL;

        temp = First;

        for(i= 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;
        
        iCount++;
    }
}

template <class T>
void SinglyLL<T> ::DeleteFirst()
{
    
    struct Snode<T> *temp = NULL;
    
    if(First== NULL)                                
    {
        return;
    }
    else if(First -> next == NULL)                 
    {
        delete First;
        First = NULL;
    }
    else                                          
    {
        temp = First;

        First = First -> next ;
        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyLL<T> ::DeleteLast()
{
    struct Snode<T> *temp = NULL;
    
    if(First== NULL)                                
    {
        return;
    }
    else if(First -> next == NULL)                 
    {
        delete First;
        First = NULL;
    }
    else                                          
    {
        temp = First;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next ;
        }

        delete temp -> next ;
        temp -> next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLL<T> ::DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;
    int i = 0;

    if((iPos < 1)||(iPos > iCount))
    {
        cout<< "Invalid Position \n";
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = First ;
        
        for(i= 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = temp -> next -> next;

        delete target ;
        
        iCount--;
    }
}

template <class T>
void SinglyLL<T> ::Display()
{
    struct Snode<T> *temp = NULL;

    temp = First;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | ->";
        temp = temp ->next;
    }

    cout<<"NULL\n";
}

template <class T>
int SinglyLL<T> ::Count()
{
    return iCount;
}

//Singly_Circular
template <class T>
class SinglyCL
{
    private:
        struct Snode<T> *First;
        struct Snode<T> *Last;
        int iCount;

    public:
        SinglyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void InsertAtPos(T no , int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();

};

template <class T>
SinglyCL<T> :: SinglyCL()
{
    cout<<"Object Created Successfully\n";

    First = NULL;
    Last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL<T> ::InsertFirst(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;
    newn -> data = no;
    newn -> next = NULL;

    if((First == NULL)&&(Last == NULL))
    {
        First = newn;
        Last = newn;
    }
    else
    {
        newn -> next = First;
        First = newn;

    }
    Last -> next = First;

    iCount++;
}

template <class T>
void SinglyCL<T> ::InsertLast(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(First == NULL)
    {
        First = newn;
        Last = newn;
        
    }
    else
    {
        Last -> next = newn ;
        Last = newn;
        
    }
    Last -> next = First;

    iCount++;
}

template <class T>
void SinglyCL<T> ::InsertAtPos(T no , int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    int i = 0; 

    if((iPos < 1)||(iPos > iCount + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Snode<T>;

        newn -> data = no;
        newn -> next = NULL;

        temp = First;

        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL<T> ::DeleteFirst()
{
    if(First == NULL)
    {
        return;
    }

    if(First == Last)
    {
        delete First;

        First = NULL;
        Last = NULL;
    }
    else
    {
        struct Snode<T> *temp = NULL;

        temp = First;

        First = First -> next;

        Last -> next = First;

        delete temp;
    }

    iCount--;

}

template <class T>
void SinglyCL<T> ::DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if(First == NULL)
    {
        return;
    }

    if(First == Last)
    {
        delete First;

        First = NULL;
        Last = NULL;
    }
    else
    {
        temp = First;

        while(temp -> next != Last)
        {
            temp = temp -> next;
        }

        delete Last;

        Last = temp;

        Last -> next = First;
    }

    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;
    int i = 0; 

    if((iPos < 1)||(iPos > iCount))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = First;

        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
            
        temp -> next = target -> next;

        delete target;

        iCount--;
    }
}

template <class T>
void SinglyCL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = First;

    if((First == NULL)&&(Last == NULL))
    {
        return;
    }
    do
    {
        cout<<"| "<<temp -> data<<"| ->";
        temp = temp -> next;

    }while(temp != First);

    cout<<"\n";

}

template <class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

//Stack
template <class T>
class Stack
{
    private:
        struct Snode<T> *First;                  
        int iCount;

    public:
        Stack();
        void Push(T no);
        T Pop();
        void Display();
        int Count();

};

template <class T>
Stack<T> :: Stack()                             
{
    cout<<"Stack object gets created successfully\n";
    First = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: Push(T no)
{
    struct Snode<T> *newn = NULL;

    newn= new struct Snode<T>;

    newn ->data = no;
    newn -> next = NULL;

    newn -> next = First;
    First = newn;

    iCount++;
    
}

template <class T>
T Stack<T> :: Pop()
{
    T iRet = 0;
    struct Snode<T> *temp = NULL;

    if(First == NULL)
    {
        cout<<"Stack is Empty\n";
        return -1;
    }
    else
    {
        iRet = First -> data;

        temp = First;
        First = First-> next;

        delete temp;

        iCount--;
        
        return iRet;

    }
    
}

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> * temp = NULL;

    temp = First;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp-> next;
    }
    cout<<"\n";
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

//Queue
template <class T>
class Queue
{
    public:
        struct Snode<T>*First;
        int iCount;

        Queue();
        void enqueue(T no);
        T dequeue();
        void Display();
        int Count();

};

template <class T>
Queue<T> :: Queue()                                       
{
    cout<<"Queue object gets created successfully\n";
    First = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: enqueue(T no)
{
    struct Snode <T>* newn = NULL;
    struct Snode <T>* temp = NULL;

    newn = new struct Snode<T>;

    newn ->data = no;
    newn -> next = NULL;

    if(First ==  NULL)
    {
        First = newn;
    }
    else
    {
        temp = First;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp->next = newn;
    }
    
    iCount++;    
}

template <class T>
T Queue<T> :: dequeue()
{
    T iRet = 0;
    struct Snode <T>*temp = NULL;

    if(First == NULL)
    {
        cout<<"Queue is Empty\n";
        return -1;
    }
    else
    {
        iRet = First -> data;

        temp = First;
        First = First-> next;

        delete temp;

        iCount--;
        
        return iRet;

    }   
}

template <class T>
void Queue<T> :: Display()
{
    struct Snode <T>* temp = NULL;

    temp = First;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp-> next;
    }
    cout<<"\n";
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}


//Doubly Linear
template <class T>
class DoublyLL
{
    private:
        struct Dnode<T> *First;
        int iCount;
    
    public: 
        DoublyLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void InsertAtPos(T no, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();     
};
template <class T>
DoublyLL<T> :: DoublyLL()
{
    cout<<"Object of DoublyLL gets Created Successfully\n";
    First = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;
    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(First == NULL)
    {
        First = newn;
    }
    else 
    {
        newn -> next = First;

        First -> prev = newn;
        First = newn;
    
    }
    iCount++;

}

template <class T>
void DoublyLL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new struct Dnode<T>;
    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(First == NULL)
    {
        First = newn;
    }
    else 
    { 
        temp = First;
        
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn ;
        newn -> prev = temp ;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T no , int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *newn = NULL;

    int i = 0;

    if((iPos < 1)|| (iPos > iCount+1))
    {
        cout<< " Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = First;

        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp -> next ;
        }
        newn -> next = temp -> next;
        newn -> prev = temp;

        temp -> next -> prev = newn ;
        temp -> next = newn;

        iCount++;
    }
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{

    struct Dnode<T> *temp = NULL;

    if(First == NULL)
    {
        return;
    }
    else if((First) -> next == NULL)
    {
        delete First;
        First = NULL;
    }
    else
    {
        temp = First;

        First = First -> next;
        First ->prev = NULL;

        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if(First == NULL)
    {
        return;
    }
    else if(First -> next == NULL)
    {
        delete First;
        First = NULL;
    }
    else
    {
        temp = First;

        while(temp -> next != NULL)
        {
            temp  = temp -> next ;
        }

        
        temp -> prev ->next = NULL;
        delete temp;

    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target =NULL;

    int i = 0;

    if((iPos < 1)||(iPos > iCount))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    if(iPos==1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = First;

        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp ->next;
        }
        target = temp -> next;

        temp-> next = target -> next;
        target -> next -> prev = temp;

        delete target;
        iCount--;
        
    }
}

template <class T>
void DoublyLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = First;

    cout<< " NULL <=>";

    while(temp != NULL)
    {
        cout<< " | "<<temp -> data <<" | <=>";
        temp = temp -> next;
    }
    
    cout<<"NULL"<<endl;
}

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

//Doubly Circular
template <class T>
class DoublyCL
{
    private:
        struct Dnode<T> *First;
        struct Dnode<T> *Last;
        int iCount;

    public:
        DoublyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void InsertAtPos(T no, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
        
};
template <class T>
DoublyCL<T> :: DoublyCL()
{
    First = NULL;
    Last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((First == NULL)&& (Last == NULL))
    {
        First = newn;
        Last = newn;
    }
    else
    {
        newn -> next = First;
        First -> prev = newn;
        First = newn;
    }
    Last -> next = First;
    First -> prev = Last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((First == NULL)&&(Last == NULL))
    {
        First = newn;
        Last = newn;
    }
    else
    {
        Last-> next = newn;
        newn-> prev = Last;
        Last = newn; 
    }

    Last -> next = First;
    First->prev = Last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if((First == NULL)&&(Last == NULL))
    {
        return;
    }
    else if(First == Last)
    {
        delete First;

        First = NULL;
        Last = NULL;
    }
    else
    {
        temp = First;

        First = First -> next;
        First-> prev = Last;
        Last -> next = First;
        
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if((First == NULL)&&(Last == NULL))
    {
        return;
    }
    else if(First == Last)
    {
        delete First;

        First = NULL;
        Last = NULL;
    }
    else
    {
        temp = Last;

        Last = Last -> prev;

        Last -> next = First;
        First -> prev = Last;

        delete temp;  
    }
    iCount--;
}
 
template <class T>
void DoublyCL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;
    temp = First;

    if(First == NULL)
    {
        return;
    }

    do
    {
        cout<<"| "<<temp->data <<"| <=>";
        temp = temp -> next;

    }while(temp != First);

    cout <<endl;

}

template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}

template <class T>
void DoublyCL<T> :: InsertAtPos(T no , int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    int i = 0;

    if((iPos <1)||(iPos> iCount+1))
    {
        cout<< "Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(no);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = First;

        for(i = 1; i < iPos-1 ;i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;

        temp -> next = newn;
        newn -> prev = temp;

        iCount++;
    }
    
}

template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> *target = NULL;
    struct Dnode<T> *temp = NULL;

    int i = 0;

    if((iPos <1)||(iPos> iCount))
    {
        cout<< "Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = First;
        
        for(i = 1; i < iPos-1 ; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next = target -> next;
        target -> next -> prev = temp;

        delete target;

        iCount--;
    }
}



int main()
{
    
    

    return 0;
}
