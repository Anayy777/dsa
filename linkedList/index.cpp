#include <bits/stdc++.h>

using namespace std;


class Node
{
    public:
    int data;
    Node* next;
    public:
    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }
    public:
    Node(int data1){
        data = data1;
    }
};

int main(){
    vector<int> arr = {1 , 2 , 3 , 5};

    Node* y = new Node(arr[0] , nullptr); // null ptre means we are not pointing anyhere else
    cout << y->data << "\n";
    cout << (*y).data << "\n";

    // both are the same syntax its just -> is cleaner , we are deferenceing the pointer and then accessing its data  member
}

// size in 32 bytes : 8 bytes as pointer is 4 bytes
// size in 64 bytes : 12 bytes as pointer is 8 bytes