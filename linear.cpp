#include <iostream>
using namespace std;

int linear_search(int arr[],int n,int key){
    int i,count = 0;
    for(i=0;i<n;i++){
        if(arr[i] == key){
            count++;
            break;
        }
    }
    if(count == 1){
        return i;
    }
    else{
        return -1;
    }
}
int main() {
    int arr[] = {12,27,35,45,58,69,72,86,99,100};
    int n = 10;
    int key = 45;
    int result = linear_search(arr,n,key);
    cout<<" Element is present at index :"<< result << endl;
return 0;
}