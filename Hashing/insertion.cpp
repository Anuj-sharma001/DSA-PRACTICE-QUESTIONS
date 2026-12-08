#include<iostream>
using namespace std;

#define size 10

struct Node{
    int data;
    Node *next;
};

Node *arr[size];

void insertion(int key){
    int h = key%size;
    if(arr[h] == NULL){
        Node *n = new Node();
        n->data = key;
        n->next = NULL;
        arr[h] = n;
    }
    else{
        Node *n = new Node();
        n->data = key;
        n->next = arr[h];
        arr[h] = n;
    }
    cout <<"element inserted: "<<key<<endl;
}

void search(int key){
    int h = key%size;
    if(arr[h] == NULL){
        cout<<"Not found"<<endl;
        return;
    }
    else{
        Node *temp = arr[h];
        while(temp != NULL){
            if(temp->data == key){
                cout<<"Found"<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Not Found"<<endl;
        return;
    }
}

void deletion(int key){
    int h = key%10;
    if(arr[h] == NULL){
        return;
    }
    Node *temp = arr[h];
    Node *prev = NULL;
    while(temp != NULL){
        if(temp->data == key){
            if(prev == NULL){
                arr[h] = temp->next;
                delete temp;
                cout<<"element deleted : "<<key<<endl;
            }
            else{
                prev->next = temp->next;
                delete temp;
                cout<<"element deleted : "<<key<<endl;
            }
        }
        prev = temp;
        temp = temp->next;
    }
}

void traversal(Node *arr[]){
    for(int i=0;i<size;i++){
        Node *temp = arr[i];
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }
}



int main(){
    insertion(40);
    insertion(44);
    insertion(54);
    insertion(63);
    insertion(33);
    insertion(35);
    search(20);
    search(63);
    deletion(33);
    deletion(45);
traversal(arr);

}