#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node*left;
    Node* right;
    Node(int data){
        val = data;
        left=NULL;
        right =NULL;
    }
};


void dfs(Node* root, int a,int b,int level,int dist[]){
    if(root==NULL) return;

    if(root->val==a) dist[0]= level;
    if(root->val==b) dist[1] = level;

    dfs(root->left,a,b,level+1,dist);
    dfs(root->right,a,b,level+1,dist);

}
Node* lca(Node* root,int p,int q){
    if(root==NULL) return NULL;
    if(root->val==p || root->val==q) return root;

    Node* left =lca(root->left,p,q);
    Node* right = lca(root->right,p,q);

    if(left !=NULL && right != NULL){
        return root;
    }
    return (left != NULL) ? left : right;
}
int findDist(Node* root,int a,int b){

    if(a==b) return 0;

    Node* LCA = lca(root, a,b);
    int dist[2] ={0,0};

    dfs(LCA, a,b,0,dist);

    return dist[0]+dist[1];
}
int main(){
    Node* a = new Node(5);
    Node* b = new Node(4);
    Node* c = new Node(8);
    Node* d = new Node(11);
    Node* e = new Node(13);
    Node* f = new Node(6); 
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

    // Path 7 -> 11 -> 4 -> 5 -> 8 -> 13 has 5 edges
    cout << "Distance between 7 and 13: " << findDist(a, 7, 13) << endl;

    // Path 2 -> 11 -> 4 -> 5 -> 8 -> 6 -> 1 has 6 edges
    cout << "Distance between 2 and 1: " << findDist(a, 2, 1) << endl;

    // Same node check
    cout << "Distance between 7 and 7: " << findDist(a, 7, 7) << endl;
    return 0;
}