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

void findPaths(Node* root, int s, int currentSum,vector<int>& path, vector<vector<int>>& result){
    if(root==NULL) return ;

    path.push_back(root->val);
    currentSum += root->val;
    if(currentSum==s) {
        result.push_back(path);
    }
    findPaths(root->left,s,currentSum,path,result);
    findPaths(root->right,s,currentSum,path,result);
    path.pop_back();
}
void printPath(vector<int>& path) {
    cout << "[";
    for (int i = 0; i < path.size(); i++) {
        cout << path[i];
        if (i != path.size() - 1) cout << ", ";
    }
    cout << "]";
}

void printResult(vector<vector<int>>& result) {
    cout << "[";
    for (int i = 0; i < result.size(); i++) {
        printPath(result[i]);
        if (i != result.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
}
int main(){
    Node* a = new Node(1); 
    Node* b = new Node(20);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(15);
    Node* f = new Node(6);

    a->left = b;
    a->right = c;
    c->left = d;
    c->right = e;
    d->left = f;

    vector<int> path1;
    vector<vector<int>> result1;
    findPaths(a, 8, 0, path1, result1);
    cout << "Result 1: ";
    printResult(result1); 
    return 0;
}