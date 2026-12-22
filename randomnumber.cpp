//random number generator
#include <iostream>
#include <ctime>    //is a header file that provides time-related functions, such as time(NULL), to get the current time.
using namespace std;

int main(){

    //puseudo random  = NOT truely random (but close)

    srand(time(NULL));      //initializes the random number generator using the current time so that it produces different random numbers each time you run the program.

    //to roll a dice and get a number between 1-6   

    int num = (rand() % 6 ) + 1;        //rand() % 6 → generates a number from 0 to 5,+ 1 → shifts the range to 1 to 6,- int num → stores the generated number in the variable num.
    cout<<num<<endl;

    //to roll 3 dices and get random number 

    int num1 = (rand() % 6) + 1;
    int num2 = (rand() % 6) + 1;
    int num3 = (rand() % 6) + 1;

    cout<<num1<<endl<<num2<<endl<<num3<<endl;

    return 0;
}