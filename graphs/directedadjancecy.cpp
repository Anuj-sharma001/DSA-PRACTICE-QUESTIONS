#include<iostream>
using namespace std;

int main(){
    int n,e;
    cout<<"Enter the number of vertices: ";
    cin>>n;
    cout<<"Enter the number of edges: ";
    cin>>e;

    int arr[20][20]={0};
    for(int i=0;i<e;i++){
        int u,v;
        cin>>u;
        cin>>v;
        arr[u][v] = 1;
        arr[v][u] = 1;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}