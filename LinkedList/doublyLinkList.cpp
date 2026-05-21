#include<iostream>
using namespace std;

class ListNode{
    public:
    int val;
    ListNode * next;
    ListNode * prev;

    ListNode(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;


    }
};

void InsertAtHead(ListNode* &head, int data){
    ListNode* newNode = new ListNode(data);
    if(head == NULL){
        head = newNode;
        return;
    }
    newNode ->next = head;
    head -> prev = newNode;
    head = newNode;
    return;

}

void InsertAtTail(ListNode* &head, int data){
    ListNode * newNode = new ListNode(data);
    ListNode * temp = head;

    while(temp !=NULL && temp->next!=NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
    return;
}

void PrintDoublyLinkedList(ListNode * &head){
    ListNode * temp = head;
    while(temp!=NULL){
        cout<<temp->val<<"<->";
        temp = temp->next;
    }
    cout<<"NULL";
    return ;
}
void DeleteNode(ListNode* &head,int key){
    //NULL<->1<->2<->3<->4<->5<->NULL
    //temp->prev->next = temp->next
    //temp->next>prev = temp->prev;
   
    ListNode* temp = head;
    while(temp!=NULL && temp->next !=NULL){
        if(temp->val == key){
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            delete temp;
            return;
        }
        temp = temp->next;
    }
    return;
}

int main(){
    ListNode * head = new ListNode(5);
    InsertAtHead(head,4);
    InsertAtHead(head,3);
    InsertAtHead(head,2);
    InsertAtHead(head,1);
    PrintDoublyLinkedList(head);
    cout<<endl;
    InsertAtTail(head,6);
    InsertAtTail(head,7);
    InsertAtTail(head,8);
    InsertAtTail(head,9);
    PrintDoublyLinkedList(head);
    cout<<endl;
    DeleteNode(head,7);
    PrintDoublyLinkedList(head);

    return 0;

}
