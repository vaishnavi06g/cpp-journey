// same for nested loops
// Nested Loops: A nested loop is a loop inside another loop, where the inner loop executes completely for each iteration of the outer loop.

#include <iostream>
using namespace std;

int main(){
    // print 1-10 numbers 3 times

    for(int i = 1 ; i <= 3; i++){
        for(int j = 1; j <= 10 ; j++ ){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    //print a rectangle made out of symbols

    int rows; //number of rows of rectangle
    int columns;    //number of rows of rectangle
    char symbol ;   //the symbol that we want to use to print the rectangle is 
    
    cout<<"Enter the number of rows you want to print : ";
    cin>>rows;

    cout<<"Enter the number of colums you want to print : ";
    cin>>columns;

    cout<<"Enter the symbol that u want to print: ";
    cin>>symbol;

    for(int i = 1 ; i <= rows; i++){
        for(int j = 1; j <= columns; j++ ){
            cout<<symbol;
        }
        cout<<endl;
    }

    return 0 ;
}