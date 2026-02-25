#include<bits/stdc++.h>
using namespace std;
int selection(int a[],int n){
    for(int i=0;i<n;i++){
        int min = i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[min]){
                min = j;
            }
        }
        swap(a[i],a[min]);
    }
    return a[n-1];
}
int main () {
    int a[] = {68,90,34,120,42,72,12};
    int n = sizeof(a)/sizeof(a[0]);
    selection(a,n);
    cout << "Sorted arrray: ";
    for(int i=0;i<n;i++){
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}