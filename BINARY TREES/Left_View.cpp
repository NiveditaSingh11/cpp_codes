#include <bits/stdc++.h>
using namespace std;;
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
void view(Node* root, int level, vector<int>& ans){
    if (root==NULL) return;

    if(level>= ans.size()) ans.push_back(root->val);
    else ans[level]= root->val;
    view(root->right,level+1,ans);
    view(root->left,level+1,ans);
    
}

vector<int> rightView(Node* root){
    vector<int> ans;
    view(root,0,ans);
    return ans;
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

    vector<int> res = rightView(a);
    for(int j = 0; j < res.size(); j++){
        cout << res[j] << "  ";
    }
    cout << endl;
    return 0;
}