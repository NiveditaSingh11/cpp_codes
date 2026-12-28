#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
        val =data;
        left= NULL;
        right=NULL;
    }
};

Node* build(int preLo,int preHi,int inLo,int inHi ,vector<int>&inorder,vector<int>& preorder){
    if(preLo>preHi || inLo>inHi) return NULL;

    int val= preorder[preLo];
    Node* root = new Node(val);
    int r=-1;
    for(int i=inLo;i<=inHi;i++){
        if(inorder[i]==val) {
            r=i;
            break;
        }
    }

    int cnt = r-inLo;
    root->left= build(preLo+1,preLo+cnt, inLo,r-1,inorder,preorder);
    root->right=build(preLo+cnt+1, preHi,r+1,inHi,inorder,preorder);

    return root;
}

Node* buildTree(vector<int>& inorder , vector<int>& preorder){
    int n= inorder.size();
    return build(0,n-1,0,n-1,inorder,preorder);
}
int main(){
     vector<int> inorder  = {4, 2, 5, 1, 3, 6};
    vector<int> preorder = {1, 2, 4, 5, 3, 6};

    Node* root = buildTree(inorder, preorder);

    // print tree as array (level order, null for missing children)
    vector<string> arr;
    queue<Node*> q;
    if(root) q.push(root);

    while(!q.empty()){
        Node* cur = q.front();
        q.pop();

        if(cur == NULL){
            arr.push_back("null");
        } else {
            arr.push_back(to_string(cur->val));
            q.push(cur->left);
            q.push(cur->right);
        }
    }

    while(!arr.empty() && arr.back() == "null") arr.pop_back();

    cout << "[";
    for(int i = 0; i < (int)arr.size(); i++){
        if(i) cout << ", ";
        cout << arr[i];
    }
    cout << "]\n";

    return 0;
}
