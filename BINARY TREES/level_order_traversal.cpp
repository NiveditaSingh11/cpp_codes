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
void levelOrder(Node* root){
    if(root==NULL) return;
    queue <Node*> q;
    
    q.push(root);

    while(q.size() >0){
        int sz = q.size();
        while(sz>0){
            Node* front =q.front();
            q.pop();

            cout<<front->val<<"  ";

            if(front->left != NULL) q.push(front->left);
            if(front->right != NULL) q.push(front->right);
            sz--;
         }
         cout<<endl;
    }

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

    levelOrder(a);
    return 0;
}