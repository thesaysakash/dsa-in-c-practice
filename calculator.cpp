#include<iostream>
using namespace std;

int main (){
    int a, b;
     
    cout<<"Enter the value of a"<<endl;
    cin>>a;
    
    cout<<"Enter the value of b"<<endl;
    cin>>b;

    char op;
    cout<<"Enter the operation you want to perform"<<endl;
    cin>>op;

    switch(op){

        case '+':cout<<(a+b)<<endl;
                 break;

        case '-':cout<<(a-b)<<endl;
                 break;

        case '*':cout<<(a*b)<<endl;
                 break;

        case '/':cout<<(a/b)<<endl;
                 break;

        case '%':cout<<(a%b)<<endl;
                 break;

        default : cout<<"Please enter a valid operation"<<endl;
    }



    /*int amount;
    cout<<"Enter the Amount : "<<endl;
    cin>>amount;

    int num = 1;
    int note = 0;
    switch (num){
        case 1: {
            note = amount/100;
            amount = amount - (100 * note);
            cout<<note<<" Rs.100 note requied."<<endl;
        }
        case 2:{
            note = amount/50;
            amount = amount - (50 * note);
            cout<<note<<" Rs.50 note requied."<<endl;
        }
        case 3:{
            note = amount/20;
            amount = amount - (20 * note);
            cout<<note<<" Rs.20 note requied."<<endl;
        }
        case 4:{
            note = amount/1;
            amount = amount - (1 * note);
            cout<<note<<" Rs.1 note requied."<<endl;
        }
    }*/
}
