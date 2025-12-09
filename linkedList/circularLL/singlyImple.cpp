#include <iostream>
#include <vector>
using namespace std;

class Node{
    public: 
    int data;
    Node* next;

    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }

    Node(int val) : data(val) , next(nullptr) {}
};

Node* arrayToCLL(vector<int> arr){
    if(arr.size() == 0) return nullptr;
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    mover->next = head;

    return head;
}
// cursor node means the last node of linked list

Node* removeHead(Node* head){
    if(head == NULL) return NULL;

    if (head->next == head) {
        delete head;
        return nullptr;
    }

    Node* temp = head;
    while(temp->next != head){
        temp = temp-> next;
    }

    Node* toDel = head;

    temp->next = head->next;
    head = head->next;
    delete toDel;

    return head;
    
    

}

Node* remTail(Node* head){
    if(head == NULL) return NULL;
    if (head->next == head) {
        delete head;
        return nullptr;
    }
    Node* temp = head;

    while(temp->next->next != head){
        temp = temp->next;
    }
    Node* toDel = temp->next;
    temp->next = head;
    delete toDel;

    return head;
}

void print(Node* head){
    if(head == NULL) return;

    Node* temp = head;
    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    
    cout << "\n";
    
}

int main(){

    vector<int> arr = {1,2,3,4,5};
    Node* head = arrayToCLL(arr);
    print(head);
    head = removeHead(head);
    print(head);
    head = remTail(head);
    print(head);
    return 0;
}