#include<iostream>
using namespace std;

int main(){
    // question no. 1
    // int n;
    // cin>>n;
    // int i = 1;
    // while (i<=n){
    //     int j = 1;
    //     while(j<=n){
    //         cout<<"*";
    //         j = j+1;
    //     }
    //     cout<<endl;
    //     i = i+1;
    
    // }
    // /question no.2
    // int n;
    // cin>>n;
    
    // int i = 1;
    // while(i<=n){
    //     int j=1;
    //     while(j<=n){
    //         cout<<i <<" ";
    //         j=j+1;
    //     }
    //     cout<<endl;
    //     i = i+1;
    // }
    // question no.3 
    // int n;
    // cin>>n;
    
    // int i = 1;
    // while(i<=n){
    //     int j = 1;
    //     while (j<=n){
    //         cout<<n-j+1 << " ";
    //         j = j+1;
    //     }
    //     cout<< endl;
    //     i = i+1;
    // }
    //question no. 4
    // int n;
    // cin>>n;
    
    // int i = 1;
    // int count = 1;
    // while(i<=n){
    //     int j = 1;
    //     while (j<=n){
    //         cout<<count<< " ";
    //         count = count + 1;
    //         j = j+1;
    //     }
    //     cout<< endl;
    //     i = i+1;
    // }
    //Triangle shape *
    int n;
    cin>>n;
    int row = 1;
    while(row<=n){
        int col = 1;
        while(col<=row){
            cout <<row << " ";
            col = col + 1;
        }
        cout<<endl;
        row = row +1;
    }
}