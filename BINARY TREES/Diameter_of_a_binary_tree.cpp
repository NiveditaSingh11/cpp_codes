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
    if(root==NULL) return 0;

    int leftLevels = levels(root->left);
    int rightLevels=levels(root->right);

    return 1+ max({leftLevels , rightLevels});
}
int diameter(Node* root){
    if(root==NULL) return 0;
    int a= levels(root->left)+levels(root->right);
    int b= diameter(root->left);
    int c=diameter(root->right);

    return max({a,b,c});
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

    cout << "Diameter: " << diameter(a) << endl;
    return 0;
}