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

vector<int> inOrder(Node* root){
    vector<int> ans;
    stack<Node* > st;
    Node* curr = root;
    while(!st.empty() || curr!=NULL){
        if(curr!=NULL){
            if(curr->left!= NULL){
                st.push(curr);
                curr=curr->left;
            }
            else{
                ans.push_back(curr->val);
                curr=curr->right;
            }
        }
        else{
            Node* top=st.top();
            st.pop();
            ans.push_back(top->val);
            curr= top->right;
        }
    }
    return ans ;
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

    vector<int> res = inOrder(a);
    for(int j = 0; j < res.size(); j++){
        cout << res[j] << "  ";
    }
    cout << endl;
    return 0;
}