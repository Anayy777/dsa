#include <iostream>
#include <vector>
using namespace std;

class Node{
    public : 
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = nullptr;
    }

};



void preOrder(Node* root){
    if(root == NULL){
        return;
    }
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node* root){
    if(root == NULL){
        return;
    }
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);

}

void postOrder(Node* root){
    if(root == NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

vector<vector<int>> levelOrder(Node* root){
    vector<vector<int>> ans;

    if(root == NULL){
        return ans;
    }
    queue<Node*> q;
    q.push(root);
    while (!q.empty()){
        // figure this out later
    }
    
}
//recursive function to find depth of a binary tree
int depth(Node* root){
    if(root == NULL){
        return 0;
    }

    int leftDepth = depth(root->left);
    int rigthDepth = depth(root->right);

    return 1 + max(leftDepth , rigthDepth);
    
}


int height(Node* root)
{
    if(root == NULL){
        return 0;
    }
    
    int lheight = height(root->left);
    int rheight = height(root->right);
    
    return 1 + max(lheight , rheight);
}


int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->right->left = new Node(8);
    root->right->right->left = new Node(9);
    root->right->right->right = new Node(10);
    
    preOrder(root);
    cout << "\n";
    inOrder(root);
    cout << "\n";
    postOrder(root);

    cout << "\n";

    
    cout << "max depth : " << depth(root);
    
    return 0;   
}