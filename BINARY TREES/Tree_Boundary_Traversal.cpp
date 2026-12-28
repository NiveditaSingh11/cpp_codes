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
void leftBoundary(Node* root, vector<int> &ans){
    if(root==NULL)return;
    if(root->left ==NULL && root->right==NULL) return;
    ans.push_back(root->val);
    if(root->left!=NULL) leftBoundary(root->left,ans);
    else leftBoundary(root->right,ans);
}
void leafNodes(Node* root, vector<int> &ans){
    if(root==NULL) return;

    if(root->left==NULL && root->right==NULL) ans.push_back(root->val);

    leafNodes(root->left,ans);
    leafNodes(root->right,ans);
}
void rightBoundary(Node* root, vector<int> &ans){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    if(root->right!=NULL) rightBoundary(root->right,ans);
    else rightBoundary(root->left,ans);
    ans.push_back(root->val);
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