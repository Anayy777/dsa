#include <iostream>
#include <algorithm>

using namespace std;


class Node{
    public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int k){
        data = k;
        height = 1;
        left = right = nullptr;
    }
};

int getHeight(Node* n){
    if(n == nullptr){
        return;
    }
    return n->height;
    
    
}

int bf(Node* n){
    if(n == nullptr) return;
    return getHeight(n->left) - getHeight(n->right);
}


int main(){

    return 0;
}

