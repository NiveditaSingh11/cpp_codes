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

bool exists(Node* root,int x){
    if(root==NULL) return false;
    if(root->val==x) return true;

    return exists(root->left , x) || exists(root->right,x);
}

Node* lca(Node* root , int p,int q){
    if(root==NULL) return NULL;
    if(root->val==p || root->val==q) return root;
    bool pLiesLeft= exists(root->left,p);
    bool qLiesRight=exists(root->right,q);
    if(pLiesLeft && qLiesRight) return root;
    if(!pLiesLeft && !qLiesRight) return root;
    if(pLiesLeft&& !qLiesRight) return lca(root->left,p,q);
    if(!pLiesLeft && qLiesRight) return  lca(root->right,p,q);
    return NULL;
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