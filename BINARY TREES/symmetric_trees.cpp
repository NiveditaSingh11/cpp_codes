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


    void mirror(Node* root){
        if(root==NULL) return;

        Node* temp = root->left;
        root->left=root->right;
        root->right=temp;

        mirror(root->left);
        mirror(root->right);
    }

        
    bool isIdentical(Node* r1 , Node* r2){

        if(r1==NULL&& r2==NULL) return true;
        if(r1==NULL || r2==NULL) return false;
        if(r1->val != r2->val) return false;

        return isIdentical(r1->left,r2->left) &&isIdentical(r1->right,r2->right);

    }

    bool isSymmetric(Node* root) {
       if(root == NULL) return true;
       mirror(root->left);
       return isIdentical(root->left,root->right);
        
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

    if(isSymmetric(a)){
        cout<<"symmetric"<<endl;
    }
    else{
        cout<<"asymmetric"<<endl;
    }
   
    return 0;
}