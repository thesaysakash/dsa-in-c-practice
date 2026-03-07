#include<iostream>
using namespace std;
int main(){
    // print positive numbers 
    // int n;
    // cout << "Enter the value of  " << endl;
    // cin>>n;
    // if(n>0){
    //     cout<<" Is a positive numbers "<<endl;
    // } 
    // else{
    //     if(n<0){
    //         cout<<"Is a negative numbers"<<endl;
    //     }
    //     else{
    //         cout<<" Is a zero numbers"<<endl;
    //     }
    // }
    
        // //The  program is Age valid for vote or not.
    // int age;
    // cin>> age;
    // if(age>=18){
    //     cout<<"you can vote"<< endl;
    // }
    // else{
    //     cout<<" you can not vote,you are under 18"<< endl;
    // }
    //Find the greater 
    // int a,b;
    // cout<<"Enter the number of a:" <<endl;
    // cin>> a;
    // cout<<"Enter the number of b:" << endl;
    // cin>> b;
    // if(a>b){
    //     cout<< "A is  greater" << endl;
    // }
    // if(b>a){
    //     cout<<"B is greater" << endl;
    // }
 //Find the case is lower,upper and numeric.
   char ch;
   cout<< "Enter the character"<<endl;
   cin>>ch;
   if(ch>='A' && ch<='Z'){
    cout<< "Upper case"<<endl;
   }
   else if(ch>='a' && ch<='z'){
    cout<<"Lower case"<<endl;
   }
   else if (ch>='0' && ch<='9'){
    cout<<"Numeric value"<<endl;
   }
   else{
    cout<<"special character "<<endl;
   }
}
