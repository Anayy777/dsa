#include <bits/stdc++.h>

// doubly linked listt

using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* previous;

    Node(int data1 , Node* next1 ,  Node* previous1){
        data = data1;
        next =  next1;
        previous = previous1;
    }        

    Node(int data1) : data(data1) , next(nullptr) , previous(nullptr){}

};

Node* arrayToDll(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;


    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i] , nullptr , prev);

        prev->next = temp;
        prev = temp;
    }
    return head;
}   

void print(Node* head){

    while (head != NULL)
    {
        cout << head->data << " ";
        head = head -> next;
    }
    
    cout << "\n";
}

Node* deleteHead(Node* head){
    if(head == NULL || head-> next == NULL) return NULL;

    // we must delete all conections first and then delete the element itself , if we delete the element before getting rid of its connections it will create chaos

    Node* prev = head;

    head = head->next;
    head-> previous = nullptr;
    prev->next = nullptr;

    delete prev;

    return head;
}

Node* deleteTail(Node* head){
    if (head == NULL || head-> next== NULL) return NULL;

    Node* tail = head;

    while (tail->next != NULL)
    {
        tail = tail-> next;
    }
    Node* prevTail = tail->previous;
    tail->previous = nullptr;
    prevTail->next = nullptr;
    delete tail;

    return head; 
}

Node* deleteKthElement(Node* head , int k){
    if(head == NULL) return NULL;
    
    int count = 0;
    Node* temp = head;
    while (temp != NULL)
    {
        count++;
        if(count == k){
            Node* prevv = temp-> previous;
            Node* nextt = temp-> next;
            if(prevv == NULL && nextt == NULL){ // IF MY NODE LIST IS OF 1 ELEMENT
                delete temp;
                return NULL;
            }
            else if(nextt == NULL){  // the tail case
                prevv->next = nullptr;
                temp->previous = nullptr;
                delete temp;
                return head;
            }
            else if(prevv == NULL){
                return deleteHead(head);
                
            }


            temp-> previous = nullptr;
            temp -> next = nullptr;
            prevv->next = nextt;
            nextt -> previous = prevv;

            delete temp;
            break;
        }

        temp = temp -> next;

    }
    
    return head;
}

Node* deleteValueElement(Node* head , int val){ 
    
    // the given node cannot be head

    if(head == NULL){
        return head;
    }

    Node* temp = head;

    while (temp!= NULL)
    {
        if(temp->data == val){
            
            Node* front = temp-> next;
            Node* back = temp->previous;
            if(temp->next == NULL){
                temp->previous = nullptr;
                back-> next = nullptr;
                delete temp;
                break;
            }

            temp-> previous = temp -> next = nullptr;
            back->next = front;
            front -> previous = back;
            delete temp;
            break;
        }
        temp = temp -> next;
        
    }

    return head;
}


int main(){
    
    vector<int>arr = {5 , 7 , 9 , 1 , 7 ,2 , 4};
    Node* head = arrayToDll(arr);

    // head = deleteHead(head);
    // print(head);

    // head = deleteTail(head);

    // print(head);
    int k;
    cin >> k;

    // head = deleteKthElement(head , k);
    // print(head);


    head = deleteValueElement(head , k);
    print(head);


}