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

bool hasPathSum(Node* root, int targetSum){
    if(root==NULL) return false ;

    if(root->left==NULL &&root->right==NULL) return root->val==targetSum;

    return hasPathSum(root->left,targetSum-root->val) || hasPathSum(root->right,targetSum-root->val);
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

    cout<<hasPathSum(a,22)<<endl;
    cout<<hasPathSum(a,27)<<endl;
    cout<<hasPathSum(a,29)<<endl;
    cout<<hasPathSum(a,0)<<endl;
    return 0;
}