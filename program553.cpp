#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
}NODE,*PNODE;

class DoublyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCL()
        {
            cout<<"Object created successfully\n";

            first = NULL;
            last = NULL;
            iCount = 0;
        }
            void InsertFirst(int iNo)
            {
                PNODE newn = NULL;

                newn = new NODE;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                if((first == NULL) && (last == NULL))
                {
                    first = newn;
                    last = newn;

                    first->next = first;
                    first->prev = first;
                }
                else
                {
                    newn->next = first;
                    newn->prev = last;

                    first->prev = newn;
                    last->next = newn;

                    first = newn;
                }
                iCount++;
            }

            void InsertLast(int iNo)
            {
                PNODE newn = NULL;

                newn = new NODE;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                if((first == NULL) && (last == NULL))
                {
                    first = newn;
                    last = newn;

                    first->next = first;
                    first->prev = first;
                }
                else
                {
                    newn->prev = last;
                    newn->next = first;

                    last->next = newn;
                    first->prev = newn;

                    last = newn;
                }
                iCount++;
            }

            void InsertAtPos(int iNo, int iPos)
            {
                PNODE newn = NULL;
                PNODE temp = NULL;
                int i = 0;

                if((iPos < 1) || (iPos > iCount + 1))
                {
                    cout<<"Invalid position";
                    return;
                }

                if(iPos == 1)
                {
                    InsertFirst(iNo);
                }
                else if(iPos == iCount + 1)
                {
                    InsertLast(iNo);
                }
                else
                {
                    newn = new NODE;

                    newn->data = iNo;
                    newn->next = NULL;
                    newn->prev = NULL;

                    temp = first;

                    for(i = 1; i < iPos - 1; i++)
                    {
                        temp = temp -> next;
                    }

                    newn->next = temp->next;
                    newn->prev = temp;

                    temp->next->prev = newn;
                    temp->next = newn;

                    iCount++;
                }
            }

            void DeleteFirst()
            {
                PNODE temp = NULL;

                if(first == NULL)
                {
                    return;
                }
                else if(first == last)
                {
                    delete first;

                    first = NULL;
                    last = NULL;
                }
                else
                {
                    temp = first;

                    first = first -> next;

                    first->prev = last;
                    last->next = first;

                    delete temp;
                }
                iCount--;
            }

            void DeleteLast()
            {
                PNODE temp = NULL;

                if(first == NULL)
                {
                    return;
                }
                else if(first == last)
                {
                    delete first;

                    first = NULL;
                    last = NULL;
                }
                else
                {
                    temp = last;

                    last = last->prev;

                    last->next = first;
                    first->prev = last;

                    delete temp;
                }
                iCount--;
            }

            void DeleteAtPos(int iPos)
            {
                PNODE temp = NULL;
                PNODE target = NULL;
                int i = 0;

                if((iPos < 1) || (iPos > iCount))
                {
                    cout<<"Invalid position\n";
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
                    temp = first;

                    for(i = 1; i < iPos - 1; i++)
                    {
                        temp = temp -> next;
                    }

                    target = temp->next;
                    temp->next = target->next;
                    target->next->prev = temp;

                    delete target;

                    iCount--;
                }
            }

            void Display()
            {
                PNODE temp = NULL;

                if(first == NULL)
                {
                    return;
                }

                temp = first;

                cout<<" <=> "<<endl;

                do
                {
                    cout<<"| "<<temp->data<<" |";

                    temp = temp -> next;

                    if(temp != first)
                    {
                        cout<<" <=> ";
                    }
                }while(temp != first);
                cout<<" <=> "<<endl;
            }

            int Count()
            {
                return iCount;
            }
};

int main()
{
    DoublyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    
    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}