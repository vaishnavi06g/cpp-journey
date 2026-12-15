//Logical Operators 

#include <iostream>
using namespace std;

int main(){


    //&& (AND)operator - is used to check if the two conditions are true or not 
    // || (OR) operator - is used to compare and check if one of teo conditions are true
    // ! (NOT ) operator - reverses the logical state of operand

    //program to check is the temp is good or bad

    int temp;

    // cout<<"Enter the temperture : ";
    // cin>>temp;


    //Using AND operator 
    /*    if( temp >0 && temp <30 ){
        cout<<"The temperature is GOOD!! ";
    }
    else{
        cout<<"The temperature is BAD !!";
    }*/

    //Using OR operator
    /*    if( temp <= 0 || temp >= 30 ){
        cout<<"The temperature is BAD!! ";
    }
    else{
        cout<<"The temperature is GOOD !!";
    }*/

    // bool sunny = true;
    /*if(sunny){
        cout<<"The weather is sunny outside ";
    }
    else{
        cout<<"The weather is cold outside";
    }*/


    //Using ! not equal to operator
    bool sunny = false;

    if(!sunny){
        cout<<"The weather is cloudy outside ";
    }
    else{
        cout<<"The weather is sunny outside";
    }
    

    return 0;
}