#include <bits/stdc++.h>

using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1 , Node* next1){
        data = data1;
        next = next1;


    }

    Node(int data1){
        data = data1;
    }
};


Node* arrayToLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    
    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i]);

        (*mover).next = temp; // mover points to the next node which is temp

        mover = temp;
        // and mover heads to the next node to which it pointed
    }
    return head;
}

void print(Node* head){
    while(head!= NULL){
        cout << head->data << " ";
        head = head-> next;
    }
    cout << "\n";
}

Node* deleteHead(Node* head){
    
    if(head == NULL) return head; // edge case
    Node* temp = head;
    head = head -> next;
    delete temp;
    return head;

}

Node* deleteTail( Node* head){
    if(head == NULL || head->next == NULL) return NULL;
    Node* temp = head;

    while (temp->next->next != NULL)
    {
        temp = temp-> next;


    }
    delete temp-> next;
    temp->next = nullptr; // therwise temp would hold an invalid pointer

    return head;
}


Node* deleteValueElement(Node* head , int val){
    if(head == NULL) return head;
    if(head->data == val){

        Node* temp = head;
        head = head -> next;
        delete temp;
        return head; 
    }
    
    Node* temp = head;
    Node* prev = NULL;

    while (temp != NULL)
    {   
        if(temp->data == val){
            prev->next = prev->next->next; 
            delete temp;
            break;
        }   
        prev = temp;
        temp = temp -> next;
    }

    

    return head;
}
int main(){
    vector <int> arr = {1 , 3 , 4 , 6 };

    // now we wanna delete the head , so we can just move the head pointer to the next node element and thus the compiler will take the new head as the starting point
    Node* head = arrayToLL(arr);
    // head = deleteHead(head);

    // print(head);

    // deleteTail(head);

    // print(head);

    // now we wanna delete the tail of the linked list

    deleteValueElement(head , 3);
    print(head);
}