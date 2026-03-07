#include<iostream>
using namespace std;

int main() {
    // int i = 1; //print number 1 to 10 
    // while (i <= 10) {
    //     cout << i << " ";
    //     i++;
    // }
    //sum of 1 to n numbers12
//      int n;
//      cin>>n;
//      int i=1;
//      int sum = 0;
//      while(i<=n){
//         sum = sum+i;
//         i = i+1;
//      }
//      cout<<"the value of sum is : "<<sum << endl;
//     return 0;
       int n;
       cin>>n;
       int i =2;
       while(i<n){
        //divide hoga then not prime .
        if(n%i==0){
            cout<<"not prime for "<< i <<endl;
        }
        else{
            cout<<"prime for"<< i << endl;
        }
        i = i + 1;
    
       }
}






    
    

