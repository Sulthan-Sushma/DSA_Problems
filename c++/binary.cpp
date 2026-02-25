#include <iostream>
using namespace std;

int binary_search(int arr[],int l,int r,int key){
    if(l == r){
        if(arr[l] == key){
            return l;
        }
        else{
            return -1;
        }
    }
    else{
        int mid = l + (r - l)/2;
        if(arr[mid] == key){
            return mid;
        }
        else if(arr[mid] < key){
         return binary_search(arr, mid + 1, r, key);
        }
        else{
            return binary_search(arr, l , mid - 1, key);
        }
    }
    return -1;
}
int main() {
    int arr[] = {12,27,35,45,58,69,72,86,99,100};
    int n = sizeof(arr)/sizeof(arr[0]);
    int key = 100;
    int result = binary_search(arr,0,n-1,key);
    cout<<" Element is present at index :"<< result << endl;
return 0;
}
