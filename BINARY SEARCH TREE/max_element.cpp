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
int minValue(Node* root){
    if(root==NULL) return INT_MIN;
    Node* temp=root;
    while(temp->right!=NULL)
        temp =temp->right;

    return temp->val;
}
int main(){
    // ---- Test 1: normal BST ----
    //          10
    //         /  \
    //        5    15
    //       / \
    //      2   7
    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);
    root->left->left = new Node(2);
    root->left->right = new Node(7);
    cout << minValue(root) << endl;

    return 0;
}