#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCL()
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

            if((first == NULL) && (last == NULL))  // LL is empty
            {
                first = newn;
                last = newn;
            }
            else                                 // LL contains atleast 1 node
            {
                newn->next = first;
                first = newn;
            }
            iCount++;
            last->next = first;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))  // LL is empty
            {
                first = newn;
                last = newn;
            }
            else                     // LL contains atleast 1 node
            {
                last->next = newn;
                last = newn;
            }
            last->next = first;
            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid position\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount+1)
            {
                InsertLast(iNo);
            }
            else
            {
                temp = first;

                newn = new NODE;

                newn->data = iNo;
                newn->next = NULL;

                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp -> next;
                }

                newn->next = temp->next;
                temp->next = newn;
                iCount++;
            }
            
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)       // LL is empty
            {
                return;
            }
            else if(first == last)     // LL contains atleast 1 node
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else                       // LL contains more than 1 node
            {
                temp = first;

                first = first -> next;
                delete temp;

                last->next = first;
            }
            iCount--;
            
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL)       // LL is empty
            {
                return;
            }
            else if(first == last)     // LL contains atleast 1 node
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else                       // LL contains more than 1 node
            {
                temp = first;

                while(temp -> next != last)
                {
                    temp = temp -> next;
                }
                delete last;

                last = temp;
                last->next = first;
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
                cout<<"invalid position\n";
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


                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;
                temp->next = target->next;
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

            cout<<" -> ";

            do
            {
                cout<<"| "<<temp->data<<" |";

                temp = temp->next;

                if(temp != first)
                {
                    cout<<" -> ";
                }

            }while(temp != first);

            cout<<" -> "<<endl;
        }
                
        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCL obj;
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