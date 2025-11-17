#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};


class BST{
    private : 
    Node* root;

    bool search(Node* root , int key){
        if(root == nullptr){
            return false;
        }

        if(root->data == key){
            return true;
        }

        else if(key < root->data){
            search(root->left , key);
        }
        else(key > root->data){
            search(root->right , key);
        }
    }

    Node* findMin(Node* root){
        while (root && root->left != nullptr)
        {
            root = root->left;
        }
        return root;
        
    }

    Node* insertNode(Node* root , int key){
        if(root == nullptr){
            return new Node(key);

        }
        if(key < root->data){
            root->left = insertNode(root->left , key);
        }
        else if(key > root->data){
            root->right = insertNode(root->right , key);
        }

        return root;

    }
    Node* deleteNode(Node* root , int key){
        if(root == nullptr){
            return root;
        }
        else if(key < root->data){
            root->left = deleteNode(root->left , key);
        }
        else if(key > root->data){
            root->right = deleteNode(root->right , key);
        }
        else{ // now we hv found the node
            if(root->left == nullptr && root->right == nullptr){
                delete root;
                return nullptr;
            }
            else if(root->left == nullptr){
                Node* temp = root->right;
                delete root;
                return temp;
            }
            else if(root->right == nullptr){
                Node* temp = root->left;
                delete root;
                return temp;
            }
            // now if it has two child we find replacement which is its in order succesor i.e the leftmost one in its right subtree

            Node* temp =findMin(root->right);
            root->data= temp->data;
            root->right = deleteNode(root->right, temp->data);

        }
    }
};  

int main(){

}