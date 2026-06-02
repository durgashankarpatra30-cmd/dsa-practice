#include <iostream> 
using namespace std;
 class Node { public: int data; Node* next; // Constructor
     Node(int value) { data = value; next = NULL; } }; 
// Function to detect loop in linked list using Floyd's Algorithm
bool detectLoop(Node* head)
{
    if(head==NULL) return false; // Empty list, no loop
    Node* slow=head;// Initialize slow and fast pointers
    Node* fast=head;
    while(fast!=NULL && fast->next!=NULL)// in case of loop fast will never be NULL and fast->next will never be NULL
    {
        slow=slow->next; // Move slow pointer by 1
        fast=fast->next->next; // Move fast pointer by 2
        if(slow==fast) return true; // Loop detected becasuse distance betweeen fast and slow pointer reduces in loop in one direction and as we increase the step at one point they reach the same but it never happens in other than loop so loop is detected
    }
    return false; // No loop detected
}     
int main() 
{ 
    Node* head = new Node(1); 
    head->next = new Node(2); 
    head->next->next = new Node(3); 
    head->next->next->next = new Node(4); 
    head->next->next->next->next = head; // Creating a loop
    if (detectLoop(head)) { cout << "Loop detected in the linked list." << endl; } 
    else { cout << "No loop detected in the linked list." << endl; } 
    return 0; 
}
// Floyd Cycle Detection Algorithm
// Time Complexity: O(N) because traversal in entire array
// Space Complexity: O(1) because we dont use any external space stack other than node
