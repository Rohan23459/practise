#include<iostream>
using namespace std;

class ListNode{
    public:
    int val;
    ListNode* next;

    ListNode(int val){
        this->val = val;
        this->next = NULL;
    }

};

void InsertAtHead(ListNode* &head, int data){
    ListNode * newNode = new ListNode(data);
    if(head == NULL){
        head = newNode;
        return;
    }
    newNode ->next = head;
    head = newNode;

    return;

}

void InsertAtTail(ListNode* &head, int data){
    ListNode * newNode = new ListNode(data);
    ListNode * temp;
    temp = head;
    while(temp!=NULL && temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    return;
}

void PrintLinkedList(ListNode* &head){
    ListNode* temp = head;
    while(temp != NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL";
    return;
}

int main(){
    ListNode * head = new ListNode(5);
    InsertAtHead(head,4);
    InsertAtHead(head,3);
    InsertAtHead(head,2);
    InsertAtHead(head,1);
    PrintLinkedList(head);
    cout<<endl;
    InsertAtTail(head,6);
    InsertAtTail(head,7);
    InsertAtTail(head,8);
    InsertAtTail(head,9);
    PrintLinkedList(head);
 
    return 0;
}