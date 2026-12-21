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

bool isIdentical(Node* r1 , Node* r2){

    if(r1==NULL&& r2==NULL) return true;
    if(r1==NULL || r2==NULL) return false;
    if(r1->val != r2->val) return false;

    return isIdentical(r1->left,r2->left) &&isIdentical(r1->right,r2->right);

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

    Node* h =new Node(3);
    Node* i =new Node(4);
    Node* j =new Node(2);
    Node* k =new Node(1);
    Node* l =new Node(1);
    Node* m =new Node(6);
    Node* n =new Node(9);
    
    h->left = i;
    h->right=j;

    i->left=k;
    i->right=l;

    j->left=m;
    j->right=n;
    
    if (isIdentical(a,h)){
        cout<<"identical"<<endl;
    }

    else{
        cout<<"not identical"<<endl;
    }

    return 0;
}


