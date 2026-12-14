#include <iostream>
using namespace std;

int main(){


    char op;
    double num1;
    double num2;
    double result ;

    cout<<"********************CALCULATOR********************\n";
    
    
    cout<<"Enter which operation u would like to perform: ";
    cin>>op;

    cout<<"Enter Number 1 : "<<'\n';
    cin>>num1;

    cout<<"Enter Number 2: "<<'\n';
    cin>>num2;

    switch(op){

        case '+':
            result = num1 + num2;
            cout<<"result: "<<result<<"\n";
            break;
        case '-':
            result = num1 - num2;
            cout<<"result: "<<result<<"\n";
            break;
        case '*':
            result = num1 * num2;
            cout<<"result: "<<result<<"\n";
            break;
        case '/':
            result = num1 / num2;
            cout<<"result : "<<result<<"\n";
            break;
        default:
            cout<<"That wasn't a valid response!!!";
            break;


    }

    cout<<"**************************************************";
    return 0;
}