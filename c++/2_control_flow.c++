//write a program that take an input and print adult if age is greater than 18 else not adult
#include<bits/stdc++.h>
using namespace std;
int main () {
   int x;
    cout << " Enter age: ";
    cin >> x;
    if(x >= 18){
        cout << " Adult " << endl;
    }
    else{
        cout << " Not Adult " << endl; 
    }

    /*Marks at school
    below 25 - F
    25 - 44 - E
    45 - 49 - D
    50 - 59 - C
    60 - 79 - B
    80 - 100 -A
    Input as marks and give the output*/
    int marks;
    cout << " Enter Marks: ";
    cin >> marks;
    if(marks < 25 ){
        cout << "F" << endl;
    }
    else if(marks >= 25 && marks <= 44 ){
        cout << "E" << endl; 
    }
    else if(marks >= 45 && marks <= 49 ){
        cout << "D" << endl; 
    }
    else if(marks >= 50 && marks <= 59 ){
        cout << "C" << endl; 
    }
    else if(marks >= 60 && marks <= 79 ){
        cout << "B" << endl; 
    }
    else if(marks >= 80 && marks <= 100 ){
        cout << "A" << endl; 
    }

    /* Take age from user 
    1.age < 18 ---> not eligible for job
    2.age >= 18 ---> eligible for job
    3. age >= 55 &&  age <= 57 ---> eligible for job,but retirement soon
    4.age > 57 ---> retirement soon */

    int age;
    cout << " Enter age: ";
    cin >> age;
    if(age < 18 ){
        cout << "not eligible for job." << endl;
    }
    else if(age <= 55){
        cout << "eligible for job" << endl; 
    }
    else if(age<= 57 ){
        cout << "eligible for job,but retirement soon." << endl; 
    }
    else{
        cout << "retirement soon." << endl; 
    }
    return 0;
}