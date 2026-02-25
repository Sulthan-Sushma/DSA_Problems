/*Functions
functions are set of code which performs something for you 
functions are used to modularise code
function are to increase readability
functions are used to same code multiple times
void --> which does not returns anything
return
parameterised
non-parameterised*/
 
 // Take two numbers and print its sum
/*#include<bits/stdc++.h>
using namespace std;
    int sum (int num1,int num2){
        int num3 = num1+num2;
        return num3;
    }
    int main () {
    int num1,num2;
    cout << " Enter Integer : " ;
    cin >> num1 ;
    cout << " Enter Integer : " ;
    cin >> num2;
    int result = sum(num1,num2);
    cout << " Result : " << result << endl;
    }
    // Maximum number
    #include<bits/stdc++.h>
    using namespace std;
    int maximum (int num1,int num2){
       if(num1 >= num2) return num1;
       else  return num2;
    }

    int main () {
    int num1,num2;
    cout << " Enter Integer : " ;
    cin >> num1 ;
    cout << " Enter Integer : " ;
    cin >> num2;
    int result = maximum(num1,num2);
    cout << " Result : " << result << endl;
    return 0;
    }*/
    /* passed as a reference : When a variable is passed as a reference to a function, 
    the address of the variable is stored in a pointer variable inside the function.
    Hence, the variable inside the function is an alias for the passed variable.
    Therefore, any operations performed on the variable inside the function will also 
    be reflected in the calling function.

// pass-by-reference 
#include <iostream> 
using namespace std; 

void function(int & x) {
    x = x+100;
} ; 
int main() { 
int a = 5; 
cout << a << endl; 
function(a); 
cout << a << endl; 
} */
// pass-by-value 
#include <iostream> 
using namespace std; 

void function(int x, int y) {
    int temp;
    temp = x;
    x = y;
    y = temp;
    cout << "After swapping" << x << endl;
    cout << "After swapping" << y << endl;
} ; 
int main() { 
int x = 5,y = 8; 
cout << "Before swapping" << x << endl;
cout << "Before swapping" << y << endl;
function(x,y); 
}