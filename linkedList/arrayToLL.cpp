#include <iostream>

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
            next = nullptr;
        }
        
};

Node* mergeLL(Node* head1 , Node* head2){
    if(head1 == NULL) return head2;
    if(head2 == NULL) return head1;

    Node* temp = head1;

    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    temp->next= head2;

    return head1;

    
}

Node* arrayToLL(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    
    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i]);

        mover->next = temp; // mover points to the next node which is temp

        mover = temp;
        // and mover heads to the next node to which it pointed
    }
    return head;
}

void print(Node* head){

    while(head!= NULL){
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
}


int main(){
     // we are usually asked to return the starting point in the linked list because u can access a linked list only usinng its temp node which connects to the rest



    vector<int> arr = {5 , 3 , 8 , 4};
    vector<int> arr1 = {7 , 5 , 3 , 8 , 4};

    Node* head1 = arrayToLL(arr);
    Node* head2 = arrayToLL(arr1);

    Node* head = mergeLL(head1 , head2);

    print(head);
    
}