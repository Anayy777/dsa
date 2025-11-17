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

class ST{
    public:
        int data;
        Node* next;
        int size;
            
        Node* enque(Node* top , int value){

            Node* newNode = new Node(value , top);
            top = newNode;
            size = size + 1;

        }

        Node* deque(Node* top){
            Node* temp = top;

            top = top->next;
            delete temp;
            size = size - 1;
        }
        int top(Node* top){
            return top->data;
        }

        int count(Node* top){
            return size;
        }
};


int main(){

    return 0;
}