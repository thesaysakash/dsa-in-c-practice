#include<iostream>
using namespace std;

void findUnique(int arr[], int n){
    for(int i = 0 ; i<n; i++){
        int count = 0;

        for( int j = 0; j<n; j++ ){
            if(arr[i] == arr[j]){
                count++;
            }
        }
        if (count == 1){
            cout << "Unique Element: "<<arr[i]<<endl;
        }
    }

}

int main(){
    int arr[6] = {1,1,2,3,3,4};
    int n = 6;

    findUnique( arr,6);

    return 0;

}