#include<iostream>
using namespace std;

int binarySearch(int arr[], int size, int key){
    int start = 0;
    int end = size - 1;

    int mid = (start + end/2);

    while(start <= end){
        if (arr[mid]==key){
            return mid;
        }
        if (key > arr[mid]){
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
        mid = (start + end)/2;
    }
    return -1;
}

int main(){
    int even[8] ={2,4,6,8,10,14,18};
    int odd[9] ={2,4,6,8,10,14,18,19,20};

    int index = binarySearch(odd,9, 19);
    cout << "Index of 10 is :" <<index <<endl;

    return 0;

}   