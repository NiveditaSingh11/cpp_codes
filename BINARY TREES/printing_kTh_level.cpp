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

void kThLevel(Node* root, int level,int k){
    if(root==NULL)return ;

    if(level==k) {
        cout<<root->val<<"  ";
        return;}
    kThLevel(root->left,level+1,k);
    kThLevel(root->right,level+1,k);
}
int main(){
    Node* a = new Node(5);
    Node* b = new Node(4);
    Node* c = new Node(8);
    Node* d = new Node(11);
    Node* e = new Node(13);
    Node* f = new Node(4);
    Node* g = new Node(7);
    Node* h = new Node(2);
    Node* i = new Node(1);

    a->left = b;
    a->right = c;

    b->left = d;

    c->left = e;
    c->right = f;

    d->left = g;
    d->right = h;

    f->right = i;

    kThLevel(a,0,2);
    return 0;
}