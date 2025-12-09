#include <iostream>

using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int val , Node* next1){
            data = val;
            next = next1;

        }

        Node(int val) :  data(val) , next(nullptr) {}
};

class singlyLL{
    private:
        Node* head;
    public:
        
    };

int main(){

}