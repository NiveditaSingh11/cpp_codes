#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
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

int sizeOfTree(Node* root){
    if(root==NULL) return 0;

    return (1+sizeOfTree(root->left)+ sizeOfTree(root->right));

}

int sumOfTree( Node* root){
    if(root==NULL) return 0;

    return (root->val+sumOfTree(root->left)+sumOfTree(root->right));
}

int productOfTree(Node* root){
    if(root==NULL) return 1;
    return (root->val * productOfTree(root->left) *productOfTree(root->right));
}

int nonZeroProduct(Node* root){
    if(root == NULL) return 1;

    int leftProduct= nonZeroProduct(root->left);
    int rightProduct = nonZeroProduct(root->right);

    if(root->val ==0){
        return (leftProduct * rightProduct);
    }

    return root->val*leftProduct * rightProduct;
}

int maximum(Node* root){
    if(root==NULL) return INT_MIN;

   return max({root->val, maximum(root->left), maximum(root->right)});
}

int minimum(Node* root){
    if(root==NULL) return INT_MAX;

   return min({root->val, minimum(root->left), minimum(root->right)});
}

int levels(Node* root){
    if(root==NULL) return 0 ;

    return 1 + max({levels(root->left) , levels(root->right)});

}

void preorder(Node* root){
    if(root==NULL) return ;

    cout<<root->val<<"  ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(root==NULL) return ;
    inorder(root->left);
    cout<<root->val<<"  ";
    inorder(root->right);
}

void postorder(Node* root){
    if(root==NULL) return ;

    postorder(root->left);
    postorder(root->right);
    cout<<root->val<<"  ";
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

    display(a);
    cout<<endl;
    preorder(a);
    cout<<endl;
    inorder(a);
    cout<<endl;
    postorder(a);

    cout<<endl<<sizeOfTree(a);
    cout<<endl<<sumOfTree(a);
    cout<<endl<<productOfTree(a);
    cout<<endl<<nonZeroProduct(a);
    cout<<endl<<maximum(a);
    cout<<endl<<minimum(a);
    cout<<endl<<levels(a);
    

    return 0;
}