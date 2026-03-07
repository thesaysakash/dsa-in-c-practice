#include<iostream>
using namespace std;

void printArray(int arr[],int size){
    cout<<"printing the array"<<endl;
    //print the array
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"printing done"<<endl;
}
int main(){

    //declaration
    int number[15];

    //accessing an array
    cout <<"value at 15 index "<< number[14] <<endl;
   // cout <<"value at 20 index "<< number[20] <<endl;

   //initialization an array
   int second[3]={5,7,11};
  // accessing an array
    cout <<endl<< "value at 2 index "<<second[2]<<endl;

    int third[15]={2,7};
    int th = 15;
   // printArray(third,15);

    
    int thirdSize = sizeof(third)/sizeof(int);
    cout <<"size of third is"<<thirdSize<<endl;

//initialising all location with zero
    int fourth[10]={0};
    int fou = 10;
   // printArray(fourth,10);
    
    //initialising all location with 1[nott possible with below line]

     int fifth[10]={1};
     int fif= 10;
     //printArray(fifth,10);

    int fifthSize = sizeof(fifth)/sizeof(int);
    cout <<"size of fifth is"<<fifthSize<<endl;

    char ch[5]={'a','b','d','e','f'};
    cout <<ch[3] <<endl;
    for(int i=0;i<5;i++){
        cout<<ch[i]<<" ";
    }


    cout<<endl<<"everything is fine"<<endl<<endl;;

   
    return 0;
}