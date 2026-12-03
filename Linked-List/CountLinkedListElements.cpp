#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
}*first=NULL;

void create(int a[], int n)
{
    struct Node *t, *last;
    first = new Node();   
    first->data = a[0];
    first->next = nullptr;
    last = first;
    
    
    for(int i=1; i<n; i++)
    {
        t = new Node();
        t->data = a[i];
        t->next = nullptr;
        last->next = t;
        last = t;
    }
    
}

void display(struct Node *p)
{
    while(p!=NULL)
    {
        cout<<p->data<<" ";
        p=p->next;
    }
}

void RecursiveDisplay(struct Node *p)
{
    if(p!=NULL)
    {
        cout<<p->data<<" ";
        RecursiveDisplay(p->next);
    } 
}

void RecursiveDisplayReverse(struct Node *p)
{
    if(p!=NULL)
    {
        RecursiveDisplayReverse(p->next);
        cout<<p->data<<" ";
    }
}

int Count(struct Node *p)
{
    int c = 0;
    while(p!=0)
    {
        c++;
        p = p->next;
    }
    return c;
}

int RecursiveCount(struct Node *p)
{
    if(p == 0)
        return 0;
    else
        return RecursiveCount(p->next) + 1;
}

int main()
{
    int a[] = {3, 5, 7, 10, 15};
    create(a, 5);
    display(first);
    cout<<"\nRecursive Display\n";
    RecursiveDisplay(first);
    cout<<"\n Reverse Recursive Display\n";
    RecursiveDisplayReverse(first);
    
    cout<<"\nCount of the Elements in Linked List: "<<Count(first);
    cout<<"\nCount of the Elements in Linked List using Recursion: "<<RecursiveCount(first);
    return 0;
    
}
