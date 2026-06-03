#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int x)
    {
        data=x;
        next=NULL;
    }
};    
bool twinLinkedList(Node* head) {
Node* slow=head;
Node* fast=head;
while(fast->next!=NULL && fast->next->next!=NULL)
{
    slow=slow->next;
    fast=fast->next->next;
} 
Node* newHead=reverse(slow->next);
Node* first=head;
Node* second=newHead;
while(second!=NULL)
{
    if(first->data!=second->data)
    reverse(newHead);
    return false;
    first=first->next;
    second=second->next;

}
reverse(newHead);
return true;
}
void reverse(Node* head)
{
    Node* prev=NULL;
    Node* curr=head;
    while(curr!=NULL)
    {
        Node* next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
}