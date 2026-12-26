#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};

Node* previous=NULL;
void flatten(Node* root){
    if(root==NULL) return ;

    flatten(root->right);
    flatten(root->left);

    root->right=previous;
    root->left=NULL;
    previous=root;
}

void printFlatten(Node* root){
    Node* curr=root;

    while(curr !=NULL){
        cout<<curr->val<<"->";
        curr=curr->right;
    }
    cout<<"NULL";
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
    cout<<endl;
    flatten(a);
    printFlatten(a);
    return 0;
}