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

void dfs(Node* root, vector<int> &arr ,vector<vector<int>>&ans){
    if(root==NULL) return;

    if(root->left==NULL && root->right==NULL){
        arr.push_back(root->val);
        ans.push_back(arr);
        arr.pop_back();
        return;
    }
    arr.push_back(root->val);
    dfs(root->left,arr,ans);
    dfs(root->right,arr,ans);
    arr.pop_back(); // backtracking 
}

vector<vector<int>> Paths(Node* root){
    vector<vector<int>> ans;
    vector<int> arr;
    dfs(root, arr ,ans);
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

    vector<vector<int>> res =Paths(a);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<"  ";
        }
        cout<<endl;
    }
    return 0;
}