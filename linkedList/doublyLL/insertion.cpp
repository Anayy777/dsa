#include <bits/stdc++.h>

// doubly linked listt 

// ALL OF THEM WILL BE INSERTED "BEFORE THE NODE"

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

    if(arr.empty()) return nullptr;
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
Node* insertHead(Node* head , int val) {
    if(head == nullptr){
        Node* newHead = new Node(val, head, nullptr);\
        return newHead;
    }

    
    Node* newHead = new Node(val, head, nullptr);
    head->previous = newHead;
    

    return newHead;
}


Node* insertTail(Node* head , int val){

    if(head == nullptr){

        Node* newTail = new Node(val , head , nullptr);
        return newTail;
    }       
    Node* temp = head;
    while(temp->next != NULL){
        temp = temp-> next;
    }

    Node* newTail = new Node(val , nullptr , temp);
    temp-> next = newTail;
    return head;
}


Node* insertKth(Node* head , int k , int val){
    if(head == nullptr){
        Node* newNode = new Node(val , head , nullptr);
        return newNode;
    }
    if(k == 1){
        return insertHead(head , val);
    }
    int count = 0;
    Node* temp = head;


    while (temp != NULL)
    {
        count++;

        if(k == count){
            Node* back = temp->previous;
            Node* newNode = new Node(val , temp , back);
            back-> next = temp-> previous  = newNode;
            break;
        }
        temp = temp-> next;
    }

    if(temp == nullptr){
        return insertTail(head , val);
    }
    return head;
}


Node* insertValueElement(Node* head , int element , int val){
    if(head == nullptr){
        Node* newNode = new Node(val , head , nullptr);
        return newNode;
    }
    int count = 0;
    Node* temp = head;


    while (temp != NULL)
    {
        if(temp-> data == element &&  temp-> previous == nullptr){
            return insertHead(head , val);
        }

        if(temp->data == element){
            Node* back = temp->previous;
            Node* newNode = new Node(val , temp , back);
            back-> next = temp-> previous  = newNode;
            break;
        }
        temp = temp-> next;
    }

    if(temp == nullptr){
        return insertTail(head , val);
    }
    return head;
}

int main(){
    vector<int> arr ={1 , 3 , 5 , 7 , 9};
    Node* head = arrayToDll(arr);
    print(head);


    // head = insertHead(head , 10);
    // print(head);


    // head = insertTail(head , 10);
    // print(head);

    int k;
    cin >> k;

    // head = insertKth(head , k , 10);
    // print(head);

    head = insertValueElement(head , k , 10);
    print(head);
}