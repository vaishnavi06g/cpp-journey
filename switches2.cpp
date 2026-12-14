#include <iostream>
using namespace std;

//custom messages depending on what grade they have 

int main(){

    char grade;

    cout<<"What Letter grade ?: ";
    cin>>grade;

    switch(grade){
        case 'A':
            cout<<"You did great !!";
            break;
        case 'B':
            cout<<"You did good!!";
            break;
        case 'C':
            cout<<"You did grade!!";
            break;
        case 'D':
            cout<<"You did not did good";
            break;
        case 'F':
            cout<<"You failed";
            break;
        default:
            cout<<"Please only enter in letter grade (A-F)";
            break;
    }

    return 0;
}