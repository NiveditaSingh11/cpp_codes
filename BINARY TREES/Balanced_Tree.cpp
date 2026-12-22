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
int levels(Node* root){
    if(root==NULL) return 0 ;

    return 1 + max({levels(root->left) , levels(root->right)});

}
bool isBalanced(Node* root){
    if(root==NULL) return true;
    int leftLevels = levels(root->left);
    int rightLevels= levels(root->right);
    if(abs(leftLevels-rightLevels) > 1) return false;

    return isBalanced(root->left) && isBalanced(root->right);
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

    if(isBalanced){
        cout<<"balanced"<<endl;
    }
    else{
        cout<<"unbalanced"<<endl;
    }
    return 0;
}