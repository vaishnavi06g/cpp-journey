// break: Terminates the loop immediately and exits it.
// Syntax: break;

// - continue: Skips the current iteration and moves to the next iteration of the loop.
// Syntax: continue;

#include <iostream>
using namespace std;

int main(){

    //print numbers from 1-20 but skip 13

    int number ;

    for(int i = 0; i <= 20 ; i++){
        if(i == 13){
            break ;         //but here using break will break the for loop and print numbers uptill 12 only
        }
        cout << i << '\n';      
    }

    for(int i = 0; i <= 20 ; i++){
        if(i == 13){
            continue;         //but here using continue will not break the for loop and print numbers uptill 20 by skippint 13
        }
        cout << i << '\n';      
    }

    return 0;
}