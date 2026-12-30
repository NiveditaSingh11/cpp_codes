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

void leftBoundary(Node* root,vector<int> & ans){
    while(root!=NULL) {
        if(root->left==NULL&&root->right==NULL)break;
        ans.push_back(root->val);
        if(root->left!=NULL) root= root->left;
        else root=root->right;
    }
}
void leafNodes(Node* root,vector<int> & ans){

    if(root==NULL) return;

    vector<Node*> st;
    st.push_back(root);

    while(!st.empty()){
        Node* curr= st.back();
        st.pop_back();

        if(curr->left==NULL && curr->right==NULL){
            ans.push_back(curr->val);
        }

        else{
            if(curr->right!=NULL) st.push_back(curr->right);
            if(curr->left!=NULL) st.push_back(curr->left);
        }
    }
}
void rightBoundary(Node* root,vector<int> & ans){
    while(root!=NULL) {
        if(root->left ==NULL &&root->right==NULL) break;
        if(root->right!=NULL) root=root->right;
        else root=root->left;
        ans.push_back(root->val);

    }
}

vector<int> boundaryTraversal(Node* root){
    vector<int> ans ; 
    if(root==NULL) return ans;

    if(root->left==NULL&& root->right==NULL) {
        ans.push_back(root->val);
        return ans;
    }
    ans.push_back(root->val);
    leftBoundary(root->left, ans);
    leafNodes(root,ans);
    rightBoundary(root->right,ans);
    return(ans);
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

    vector<int> ans = boundaryTraversal(a);

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<"  ";
    }

    return 0;
}