#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};


int main()
{
    Node* first = new Node();
    Node* second = new Node();
    Node* third = new Node();
    
    first->data = 10;
    second->data = 20;
    third->data = 30;
    
    first->next = second;
    second->next = third;
    third->next = nullptr;
    
    Node* temp = first;
    
    while(temp != NULL)
    {
        cout<<temp->data<<" | " << temp->next << " -> ";
        temp=temp->next;
    }
    
    // Freeing allocated memory
    delete first;
    delete second;
    delete third;
    

    return 0;
}
