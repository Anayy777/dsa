#include <iostream>
using namespace std;

// last in first out
class stackImpl{
    private:
        int top;
        int st[10];

    public:
    stackImpl(int top1){
        top = top1;
    }
    
    void push(int n){
        if(top >= 10)cout <<  "Stack size exceeeded";
        else
        {
            top = top + 1;
            st[top] = n;
        }
    }

    int front(){
        if(top == -1)cout << "stack is not initialized";
        else return st[top];
    }

    void pop(){ // deleting the top element
        if(top == -1) cout << "Stack is already empty";
        top = top - 1;


    }

    int size(){
        return top + 1;
    }



};

int main(){

    int st[10];




    /// size =  10

    // top()  will help us determine if theres any element in it or not and if theres no element it would return -1

}