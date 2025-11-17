#include <iostream>

using namespace std;

// enque(10) // {10}
// enque(20) // {10 , 20}
// enque(30) // {10 , 20 , 30}
// enque(40) // {10 , 20 , 30 , 40}

class queueImpl{
    public:
    int front = -1;
    int rear = -1;
    int currSize = 0;
    int size = 10;
    int q[10];

    void enque(int n){

        
        if(currSize == size){
            cout << "Size exceeded" << "\n";
            return;
        }
        if(currSize == 0){
            front , rear = 0;
        }
        else {
            rear = (rear + 1) % size;
        }
        q[rear] = n; 
        currSize+= 1;
    }

    int deque(){
        int el;
        if(currSize == 0){
            el = q[front];
        }

        if(currSize == 1){
            front = rear = -1;
        }
        else{
            front = (front + 1) % size;
        }

        currSize -= 1;
        return el;

    }

    int top(){
        if(currSize == 0){
            cout << "no element" << "\n";
            return;
        }
        return q[front];


    }

    int size(){
        return currSize; 
    }
    void empty(){
        if(front == -1 && rear == -1){
            cout << "the queue is empty" << "\n";
        }
    }

    
};

int main(){
    int que[10];


}