#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node( int data){
        val =data;
        left=NULL;
        right=NULL;
    }
};

void display(Node* root){
    if(root==NULL) return;

    cout<<root->val<<"  ";
    display(root->left);
    display(root->right);
}

void mirror(Node* root){
    if(root==NULL) return;

    Node* temp = root->left;
    root->left=root->right;
    root->right=temp;

    mirror(root->left);
    mirror(root->right);
}

int main(){
    Node* a =new Node(3);
    Node* b =new Node(4);
    Node* c =new Node(2);
    Node* d =new Node(-1);
    Node* e =new Node(1);
    Node* f =new Node(6);
    Node* g =new Node(9);
    
    a->left = b;
    a->right=c;

    b->left=d;
    b->right=e;

    c->left=f;
    c->right=g;

    mirror(a);
    display(a);
    return 0;
}