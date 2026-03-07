#include<iostream>
using namespace std;

int firstoccr(int arr[], int n, int key){

    int s = 0, e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while(s<=e){
        if(arr[mid]==key){
            ans = mid;
            e = mid - 1;
        }
        else if(key > arr[mid]){ //go right
            s = mid + 1;
        }
        else if(key < arr[mid]){ //go left
            e = mid -1 ;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}
int lastoccr(int arr[], int n, int key){

    int s = 0, e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while(s<=e){
        if(arr[mid]==key){
            ans = mid;
            s = mid + 1;
        }
        else if(key > arr[mid]){ //go right
            s = mid + 1;
        }
        else if(key < arr[mid]){ //go left
            e = mid -1 ;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}


int main(){
   int even[10] = {1,2,2,2,2,2,2,3,3,5};

    cout << "first occurance is " <<firstoccr(even,10,3)<<endl;
    cout << "last occurance is " <<lastoccr(even,10,3)<<endl;

    return 0;
}