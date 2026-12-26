#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
        val = data;
        left=NULL;
        right=NULL;
    }
};

void preorder(Node * root, vector<Node*> &arr){
    if(root==NULL) return;
    arr.push_back(root);
    preorder(root->left,arr);
    preorder(root->right,arr);
}

void flatten(Node* root){
    vector<Node*> arr;
    preorder(root,arr);

    for(int i=0;i<arr.size()-1;i++){
        Node* a=arr[i];
        Node* b=arr[i+1];
        a->right=b;
        a->left=NULL;
    }

    if(arr.size()>0){
        Node* last =arr[arr.size()-1];
        last->left=NULL;
        last->right=NULL;
    }
}

void flatten_two(Node* root){
    Node* lst= root->left;
    Node* rst= root->right;
    root->left=NULL;
    root->right=NULL;

    flatten(lst);
    flatten(rst);
    root->right=lst;
    Node* last=root; // ye lst ka last element hoga
    while(last->right != NULL) last=last->right;
    last->right=rst;
}
void printFlatten(Node* root){
    Node* curr = root;
    while(curr != NULL){
        cout << curr->val << "->";
        curr = curr->right;
    }
    cout << "NULL";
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