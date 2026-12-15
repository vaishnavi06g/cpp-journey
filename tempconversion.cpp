//temperature conversion program

#include <iostream>
using namespace std;

int main(){

    //convert degree celsius to fahrenhite

    double temp ;
    char unit;

    cout<<"****************Temperature Calculator****************\n";
    cout<<"F - Fahrenhite\n";
    cout<<"C - Celsius\n";
    cout<<"Enter unit for convertion:";
    cin>>unit;

    if(unit == 'F' || unit == 'f'){
        cout<<"Enter the temperature degree that you would like to convert into Fahrenhite:\n";
        cin>>temp;

        temp = (1.8* temp) + 32.0;
        cout<<"Your temperature is "<<temp<<"F\n";
    }
    else if(unit == 'C' || unit == 'c'){
        cout<<"Enter the temperature degree that you would like to convert into Celsius:\n";
        cin>>temp;

        temp = (temp-32) / 1.8;
        cout<<"Your temperature is "<<temp<<"F\n";       
    }
    else{
        cout<<"Please enter only C or F\n";
    }



    cout<<"******************************************************";

    return 0;
}