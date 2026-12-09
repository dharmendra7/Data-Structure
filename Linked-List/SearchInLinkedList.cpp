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

int Sum(struct Node *p)
{
    int sum = 0;
    while(p)
    {
        sum = sum + p->data;
        p = p->next;
    }
    return sum;
}

int RecursiveSum(struct Node *p)
{
    if(p == 0)
        return 0;
    else
        return RecursiveSum(p->next) + p->data;
}

Node* Search(struct Node *p, int key)
{
    while(p!=NULL){
        if(p->data == key){
            return p;
        }
        p=p->next;
    }
    return NULL;
}

Node* RecursiveSearch(struct Node *p, int key){
    if(p == NULL){
        return NULL;
    }
    if(key==p->data){
        return p;
    }
    return RecursiveSearch(p->next, key);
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
    cout<<"\nCount of the Elements in Linked List using Recursion: "<<RecursiveCount(first)<<endl;
    cout<<"Sum of the Elements in Linked List: "<<Sum(first)<<endl;
    cout<<"Sum of the Elements in Linked List using Recursion function: "<<RecursiveSum(first)<<endl;

    int key = 100;
    struct Node *temp, *temp2;
    temp = Search(first, key);
    temp2 = RecursiveSearch(first, key);
    if(temp2){
        cout<<"Key is found "<<temp2->data<<endl;
    }
    else{
        cout<<"Key is not found"<<endl;
    }
    return 0;
    
}