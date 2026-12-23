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
};

int main()
{
    SinglyCL obj;


    return EXIT_SUCCESS;
}