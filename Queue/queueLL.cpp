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

class Q{

    public:

        Node* start;
        Node* end;
        int size;

        void push(int val){
            Node* temp = new Node(val);

            if(start == 0){
                start = end = temp;
            }

            else{
                end->next = temp;
            }

            size+= 1;

        }

        void pop(){
            if(start == NULL)cout << "no elements" << "\n";
            

            Node* temp = start;
            start = start->next;
            delete temp;
            size -= 1;
        }

        void top(){
            if(start == NULL)return;
            return start->data;
        }
};

int main(){

}
