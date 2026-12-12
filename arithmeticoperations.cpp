#include <iostream>
using namespace std;

int main(){
    // arithmetic operators = return the result of a specific
    // arithmetic operation (+ - * /)

    // int students = 20;

    // students = students + 1;
    // students += 5;  //increment by 5
    // students++;        //increments by 1

    // students = students - 1;
    // students -= 5;
    // students--;

    // students = students * 3;
    // students *= 3;


    // students = students / 2;
    // students /= 2;

    // cout<<students;

    // int remainder = students %3;
    // cout<<remainder;

//order of precidence
//parenthesis
//multiplication & division
//addition & subtraction

    int students = 6 - 5 + 4 * 3 / 2;

    /*order of solving will be
    4*3= 12
    12/2 = 6
    6 - 5 = 1
    1+6 = 7 (12/2 = 6 wala)
    */ 

    cout<<students;

    return 0;
}