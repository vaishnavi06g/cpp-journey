#include <iostream>
using namespace std;

int main(){

    int eng;
    int math;
    int science;

    cout<<"Enter your English marks : ";
    cin>>eng;

    cout<<"Enter your Mathematics marks : ";
    cin>>math;

    cout<<"Enter your Science marks : ";
    cin>>science;

    int avg = (eng + math + science)/3; 

    cout<<"Your Average marks are :"<<avg<<endl;

    return 0;
}