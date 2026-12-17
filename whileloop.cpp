#include <iostream>
using namespace std;

int main(){

    //while loop -Repeats a block of code as long as the given condition is true.
    /*while(condition) {
    // code to execute
    }*/

    string name;

    if(name.empty()){
        cout<<"Enter your name: ";
        getline(cin, name);
    }

    cout<<"Hello "<<name;

    // if checks whether the condition is true and 
    // executes the code inside {} only ONCE if it is true.

    while(name.empty()){
        cout<<"Enter your name: ";
        getline(cin, name);
    }

    cout<<"Hello "<<name;

// What happens?
// - name.empty() checks whether the string is empty.
// - If empty (true), it asks the user to enter their name repetedly until user finally enters their name.
// - If not empty (false), it skips the code.
// Remember: if = checks a condition once; while = keeps checking and repeating as long as the condition is true

    return 0;
}