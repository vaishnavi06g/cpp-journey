// type conversion = conversion a value of one data type to another
// Implicit = automatic
// Explicit = Precede value with new data type (int)|

#include <iostream>
using namespace std;

int main(){

    // int x = 3.14 ;   //here x will implicitally (i.e automatically) truncate the value .14 this is known as implicit
    //explicit conversion

    double x = (int) 36.14; //here i have explicitally truncated .14 value by putting int 
                            // datatype before the value thats how u can explicitally convert a data tytpe into another 

    cout<<x;

    return 0;
}