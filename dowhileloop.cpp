// do while loop = do some block of code first,
// THEN repeat again if condition is true

#include <iostream>
using namespace std;

int main(){
    
    int number;

    do{
        cout<<"Enter a positive number: ";
        cin>>number;
    }while(number < 0);

    cout<<"The number is : " <<number;

    return 0;
}