#include <iostream>>
using namespace std;

int main(){

    int age;

    cout<<"Eter your age :";
    cin>>age;

    if (age >= 100){
        cout<<"your are too olde to visit this side!!";
    }
    else if(age >= 18){
        cout<<"Welcome to the site!!";
    }
    else if (age < 0){
        cout<<"You havent been born yet!!";
    }
    else{
        cout<<"Your are not old enough to visit this site!!";
    }

    return 0 ; 
}