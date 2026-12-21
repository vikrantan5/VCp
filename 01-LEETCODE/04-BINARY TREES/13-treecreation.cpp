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
void inorder(Node* head){
    if(head==NULL){
        return;
    }

    
    if(head->left){
        inorder(head->left);
    }
    cout<<head->val<<" ";
    if(head->right){
        inorder(head->right);
    }
}
void postorder(Node* head){
    if(head==NULL){
        return;
    }

    
    if(head->left){
        postorder(head->left);
    }
  
    if(head->right){
        postorder(head->right);
    }
      cout<<head->val<<" ";
}

int sizeTree(Node* head){
    if(head ==NULL){
        return 0;
    }

    int left = sizeTree(head->left);
    int right = sizeTree(head->right);
    return 1+left+right;

}



int binarySum(Node* head){
    if(head==NULL){
        return 0;
    }

    int leftSum =binarySum(head->left);
    int rightSum =binarySum(head->right);

    return head->val+leftSum+rightSum;
}



int productBinary(Node* head){
    if(head==NULL){
        return 1;
    }
    int leftMul = productBinary(head->left);
    int rightMul = productBinary(head->right);

    return head->val*leftMul*rightMul;
}

int binaryMax(Node* head ){
    if(head==NULL){
        return INT_MIN; 
    }
    int leftMax = binaryMax(head->left );
    int rightMax = binaryMax(head->right );

    return max(head->val , max(leftMax , rightMax));
}
int binaryMin(Node* head ){
    if(head==NULL){
        return INT_MAX; 
    }
    int leftMin = binaryMin(head->left );
    int rightMin = binaryMin(head->right );

    return min(head->val , max(leftMin , rightMin));
}

int binaryLevel(Node* head){

    queue<Node*>q;
    q.push(head);

    int level  =0;
    while(!q.empty()){
      
        int size =q.size();
      level++;
        while(size){
            Node* temp = q.front();
            q.pop();
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
           
            size--;
        }

    }

    return level;
}



int newBinaryLevel(Node* head){
    if(head==NULL){
        return 0;
    }

    int leftLevel = newBinaryLevel(head->left);
    int rightLevel = newBinaryLevel(head->right);

    return 1+max(leftLevel , rightLevel);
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

cout<<"preorder"<<endl;
    preorder( a);
    cout<<endl;
    cout<<"inorder"<<endl;
    inorder(a);
    cout<<endl;
    cout<<"postorder"<<endl;
    postorder(a);
    cout<<endl;
    cout<<"size"<<endl;
    cout<<sizeTree(a);
    cout<<endl;
    cout<<"sum of he value"<<endl;
    cout<<binarySum(a);
    cout<<endl;
    cout<<"binary products"<<endl;
    cout<<productBinary(a);
    cout<<endl;
    cout<<"binary max val"<<endl;
    cout<<binaryMax(a);
    cout<<endl;
    cout<<"binary min val"<<endl;
    cout<<binaryMin(a)<<endl;
    cout<<"level of binary tree"<<endl;
    cout<<binaryLevel(a)<<endl;
    cout<<"new level"<<endl;
    cout<<newBinaryLevel(a);

}