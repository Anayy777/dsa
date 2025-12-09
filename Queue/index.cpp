#include <iostream>

using namespace std;
#define MAX 100 // simply means i am defining a macro named MAX and compiler will read it as 100
// first in first out


class Queue{
    private:
        int front , rear;
        int arr[MAX];

    public:
        Queue(){
            
            front = rear = -1;
            
        }

        void enque(int val){
            if(rear == MAX - 1){
                cout << "queue is full .. might overflow";
                return;
            }

            if(front == -1){
                front = 0;
            }

            rear++;
            arr[rear] = val;

            cout << "the element is enqueued" << "\n";

        }

        void deque(){
            if(front == -1 || front > rear){
                cout << "queue is already empty .. may cause undeerflow";
                return;
            }

            cout << arr[front] << "dequeued from the queue";
            front++;

            if(front > rear){
                front = rear = -1;
            }
        }

        int front(){
            if(front == -1 || front > rear){
                cout << "queue is empty" << "\n";
                return;
            }
            return arr[front];
        }

        void display(){
            if(front == -1 || front > rear){
                cout << "queue is full";
                return;
            }

            
        }


};

int main(){
        
}