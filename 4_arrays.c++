/*Arrays --> an array is a data structure that is used to store multiple values of 
similar data types in a contiguous memory location.
--> size of an array : data_type size = sizeof(Array_name) / sizeof(Array_name[index]);
Two Dimensional Array:data_Type array_name[n][m];
Three-Dimensional Array :Data_Type Array_Name[D][R][C];
Multidimensional Arrays:Data_Type Array_Name[S1][S2]...[SN];*/
#include<bits/stdc++.h>
using namespace std;
int main () {
    int arr1[5] = {2,4,6,8,10};
    cout << "The array element at index 3 is " << arr1[3] << endl;
    //2D Array 
    int arr2[5][5] = {{2,4,6,8,10,},{12,14,16,18,20},{3,6,9,12,15},{18,21,24,27,30},{0,1,2,3,4} };
    cout <<  "The array element at indices 4,2 is " << arr2[4][2];
    return 0;
}