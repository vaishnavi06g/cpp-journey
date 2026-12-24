//return = return a value back to the spot
            // where you called the encompassing function

#include <iostream>
using namespace std;
//calculate the area of square

double square (double length);        //Since you want to return the area (length * length), use double instead.
double cube (double length);
int main(){

    double length = 5.0;
    double area = square(length);

    cout<< "Area : "<<area<<"cm^2\n";

    double volume = cube(length);

    cout<<"Volume : "<<volume<<"cm^3\n";

    return 0;
}

double square(double length){
    return length * length;
}
double cube(double length){
    return length * length * length;
}