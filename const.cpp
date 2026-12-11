//const keyword
#include <iostream>
using namespace std;

int main(){

    //program to calculate the circumferance of a circle 
    //const keyword's variable should always be in uppercase 
    const double PI = 3.14159;
    double radius = 2.32;

    double COC = 2 * PI * radius;
    cout<<"Circumference of Circle is "<<COC;

    return 0;
}