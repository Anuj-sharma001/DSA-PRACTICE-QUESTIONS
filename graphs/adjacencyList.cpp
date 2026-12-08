#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

void insertion(Node *arr[] , int u,int v){
    Node *temp = new Node();
    temp->data = v;
    if(arr[u] == NULL){
        arr[u] = temp;
        temp->next = NULL;
    }
    else{
        temp->next = arr[u];
        arr[u] = temp;
    }
}


int main(){
    int n,e;
    cout<<"Enter the number of vertices: ";
    cin>>n;
    cout<<"Enter the number of edges: ";
    cin>>e;

    Node *arr[20] = {NULL};
    for(int i=0;i<e;i++){
        int u,v;
        cin>>u;
        cin>>v;
        insertion(arr,u,v);
        insertion(arr,v,u);
    }


    for(int i=0;i<n;i++){
        Node *temp = arr[i];
        cout<<i<<"->";
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
}