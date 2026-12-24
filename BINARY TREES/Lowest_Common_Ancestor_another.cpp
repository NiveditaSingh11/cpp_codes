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
        right= NULL;
    }
};

Node* lca(Node* root, int p, int q){
    if(root==NULL) return NULL;
    if(root->val==p||root->val==q) return root;
    Node* l = lca(root->left,p,q);
    Node* r= lca(root->right,p,q);
    if(l!=NULL && r!=NULL) return root;

    return( l==NULL) ? r:l;
}
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);

    a->left = b;
    a->right = c;

    c->left = d;
    c->right = e;
      vector<pair<int,int>> queries = {
        {4, 5},   // expected 3
        {2, 5},   // expected 1
        {2, 4},   // expected 1
        {3, 4}    // expected 3
    };

    for (int j = 0; j < (int)queries.size(); j++) {
        int p = queries[j].first;
        int q = queries[j].second;
        Node* ans = lca(a, p, q);
        cout << "lca(" << p << "," << q << ") = "
             << (ans ? ans->val : -1) << "  ";
    }
    cout << endl;
    return 0;
}