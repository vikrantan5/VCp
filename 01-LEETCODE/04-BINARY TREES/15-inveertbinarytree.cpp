

#include<iostream>
#include<climits>
#include<queue>
using namespace std;


class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val ){
        this->val = val;
        left=right=NULL;
    }
};
void preorder(Node* head){
    if(head==NULL){
        return;
    }

    cout<<head->val<<" ";
    if(head->left){
        preorder(head->left);
    }
    if(head->right){
        preorder(head->right);
    }
}

Node* invertTree(Node* root) {
        if(root==NULL){
            return NULL;
        }
        Node* templeft = root->left;
        Node* tempright = root->right;

        root->left = tempright;
        root->right = templeft;

        
        invertTree(root->left);
        invertTree(root->right);
        return root;


        
    }
int main(){

    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(45);
    Node* f = new Node(6);
    Node* g = new Node(8);
    Node* h = new Node(9);
   
    a->left = b ; 
    a->right = c;
    b->left = d;
    b->right = e;
    c->right = f;
    e->left = g;
    e->right = h;

    preorder(a);
    cout<<endl;

    invertTree(a);
    cout<<endl;
    preorder(a);

}