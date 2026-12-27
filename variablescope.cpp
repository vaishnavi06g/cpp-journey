//variable scope 
//local variable scope : a variable that is declared inside a function / block and can be accessed within that function /block
//global variable - is a variable that is declared outside all functions and can be accessed by many functions throughout the program 


/*#include <iostream>
using namespace std;

//local variable 

int printNum(int printNum);

int main (){

    int myNum = 1;
    return printNum(myNum);
}

int printNum(int myNum){
    cout<<myNum;
}*/

/*#include <iostream>
using namespace std;

//local variable 

void printNum(int printNum);

int main (){

    int myNum = 1;
    printNum(myNum);

    return 0 ; //printNum(myNum); // i cannot return any value caz the functions data type is void
}

void printNum(int myNum){
    cout<<myNum;
}*/

/*#include <iostream>
using namespace std;

//local variable 

void printNum();

int main (){

    int myNum = 1;
    printNum();

    return 0 ; 
}

void printNum(){
    int myNum = 2;
    cout<<myNum;
}*/
#include <iostream>
using namespace std;

//global variable 
int myNum = 3;

void printNum();

int main (){

    int myNum = 1;
    printNum();
    cout<<myNum <<endl;
    return 0 ; 
}

void printNum(){
    int myNum = 2;
    cout<<myNum<<endl;
}