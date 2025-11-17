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

int main(){

    vector<int>arr = {1 , 3 ,2 , 4};


    Node* head = arrayToDll(arr);

    print(head);
}