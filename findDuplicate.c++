#include<iostream>
using namespace std;

void findDuplicate(int arr[], int n){
    for(int i = 0; i<n; i++){
        for(int j = i+1; j<n; j++){
            if(arr[i]==arr[j]){
                cout << "Duplicate Element: "<<arr[i] <<endl;
            }
        }
    }
}

int main(){
    int arr[5] = {1,2,3,3,4};
    int crr[6] = {1,2,2,3,5,4};
    int n = 5;
    int ni = 6;

    findDuplicate(arr,5);
    findDuplicate(crr,6);


    return 0;
}