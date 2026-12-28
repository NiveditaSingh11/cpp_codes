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

Node* build(int postLo,int postHi,int inLo,int inHi ,vector<int>&inorder,vector<int>& postorder){
    if(postLo>postHi || inLo>inHi) return NULL;

    int val= postorder[postHi];
    Node* root = new Node(val);
    int r=-1;
    for(int i=inLo;i<=inHi;i++){
        if(inorder[i]==val) {
            r=i;
            break;
        }
    }

    int cnt = r-inLo;
    root->left= build(postLo,postLo+cnt-1, inLo,r-1,inorder,postorder);
    root->right=build(postLo+cnt, postHi-1,r+1,inHi,inorder,postorder);

    return root;
}

Node* buildTree(vector<int>& inorder , vector<int>& postorder){
    int n= inorder.size();
    return build(0,n-1,0,n-1,inorder,postorder);
}
int main(){
     vector<int> inorder  = {4, 2, 5, 1, 3, 6};
    vector<int> postorder = {1, 2, 4, 5, 3, 6};

    Node* root = buildTree(inorder, postorder);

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
