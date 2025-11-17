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
    Node(int val) : data(val) , next(nullptr){}



};

Node* insertHead(Node* head  , int val){
    Node*  temp = new Node(val , head);

    return temp;
}

Node* insertTail(Node* head , int val){

    if(head == NULL){
        return new Node(val);
    }
    Node* temp = head;
    while (temp != NULL)
    {
        if(temp-> next == NULL){
            Node* tail = new Node(val , nullptr);

            temp->next = tail;

            break;
        }
        temp = temp->next;
    }
    return head;
}

// here k can only be k = [1 - n + 1] where n is the size of LL SAY 4 so K can be b/w 1-5 as it can also be a tail

Node* arrayToLL(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i]);
        mover-> next = temp;
        mover = temp;

    }

    return head;
}

void print(Node* head){
    while (head!= NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
    
}

Node* insertKthEl(Node* head , int val , int k){
    if(head == NULL){
        if (k == 1) return new Node(val);
        else return NULL;
    }
    if(k == 1){
        Node* temp = new Node(val , head);
        return temp;
    }    
    int count = 0; 
    Node* temp = head;


    while(temp != NULL){
        count++;
        if(k - 1 == count){
            Node* n = new Node(val);
            n->next = temp->next;

            temp->next = n;
        
        }
        temp = temp -> next;

    }

    return head;
}

Node* insertElBeforeVal(Node* head , int val , int newElement){

    if(head == NULL) return NULL;


    if(head-> data == val){
        Node* n = new Node(newElement);
        n-> next = head;
        return n;
    }

    Node* temp = head;

    while (temp -> next != NULL)
    {
        if(temp->next->data == val){
            Node* n = new Node(newElement);

            n->next = temp-> next;
            temp->next = n;
            break;
        }
        temp = temp-> next;

    }
    
    return head;


}
// i.e inserting an element before an element already present in the linked list

int main(){

    vector<int>arr = {1 , 3 , 5 , 8 , 9};

    Node* head = arrayToLL(arr);
    print(head);
    head = insertHead(head , 5);
    print(head);


    insertTail(head , 1);

    print(head);
    
    insertKthEl(head , 5 , 2);
    print(head);

    // insertElBeforeVal(head , 8 , 11);
    // print(head);
    // return 0;
}




// head
// tail
// kth , value
// oldValue , newvalue