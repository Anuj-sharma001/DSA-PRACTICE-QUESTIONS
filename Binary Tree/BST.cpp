#include<iostream>
#include<queue>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;

    Node (int value) : data(value),left(NULL),right(NULL){};
};

int sum(Node *root){
    if(root==NULL){
        return;
    }
    return root->data + sum(root->left) + sum(root->right);
}


int count(Node *root){
    if(root==NULL){
        return;
    }

    return 1 + count(root->left) + count(root->right);
}
void levelorder(Node *root){
    if(root == NULL){
        return;
    }

    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node *curr = q.front();
        cout<<curr->data<<" ";
        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
        q.pop();
    }
}
Node* insertion(Node *root , int val){
    if(root == NULL){
        return new Node(val);
    }

    if(val<root->data){
        root->left = insertion(root->left,val);
    }
    if(val>root->data){
        root->right =  insertion(root->right,val);
    }
    return root;
}
//search the value
Node* searching(Node *root , int val){
    if(root == NULL){
        return NULL;
    }
    if(root->data == val){
        return root;
    }
    if(val<root->data){
        return searching(root->left , val);
    }
    return searching(root->right , val);
}

//find the minimum value
Node* minValue(Node *root){
    if(root == NULL){
        return 0;
    }
    while(root->left != NULL){
        root = root->left;
    }
    return root;
}

//find the max value
int maxValue(Node *root){
    if(root == NULL){
        return 0;
    }
    while(root->right != NULL){
        root = root->right;
    }
    return root->data;
}

//Deletion
Node *deletion(Node *root,int val){
    if(root == NULL){
        return root;
    }
    if(val>root->data){
        root->right = deletion(root->right,val);
    }
    else if(val<root->data){
        root->left = deletion(root->left,val);
    }
    else{
        if(root->right == NULL && root->left == NULL){
            delete root;
            return NULL;
        }
        else if(root->right == NULL){
            Node *temp = root->left;
            delete root;
            return temp;
        }
        else if(root->left == NULL){
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else{
            Node *temp = minValue(root->right);
            root->data = temp->data;
            root->right= deletion(root->right , temp->data);
            return root;
        }
    }
}

Node *avgdelete(Node *root){
    int avg = sum(root)/count(root);
    while(root!=NULL){
        
    }
}
int main(){
    Node *root = NULL;
    root = insertion(root,70);
    insertion(root,40);
    insertion(root,60);
    insertion(root,10);
    insertion(root,0);
    insertion(root,100);

    levelorder(root);
}