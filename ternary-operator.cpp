#include <iostream>
using namespace std;

int main(){

    //ternary operator ?: = replacement to an if/else statement
    //condition ? expressional : expression 2;

     //suppose if we want to checck if a student hase failed or passed therefore the program becomes
    //normal sceranrio

    int grade = 75;

    /* 

     if (grade >= 60){
        cout<<"You have PASSED !!";
     }
     else {
        cout<<"You have FAILED !!";
     }*/

    //but instead of writing this whole code we might as well use ternary operator and write the code more efficiently

    //ternary operator ?: = replacement to an if/else statement
    //condition ? expressional : expression 2;

    grade >= 60 ? cout<<"You have PASSED!!" : cout<<"You have FAILED !!";

    return 0;
}