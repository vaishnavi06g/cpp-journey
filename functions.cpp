/*//user defined functions

#include <iostream>
using namespace std;

void happyBirthday (){

    cout<<"Happy Birthday to You \n";
    cout<<"Happy Birthday to You \n";
    cout<<"Happy Birthday Dear \n";
    cout<<"Happy Birthday to You \n";
}

int main(){
    
    //function - a block of reusable code

    //if u want to call happyBirthday function then type as follows

    happyBirthday();
    return 0;

}*/

//arguments and their passing 
#include <iostream>
using namespace std;

void happyBirthday(string name, int age);

int main(){
    
    //function - a block of reusable code

    //if u want to call happyBirthday function then type as follows
    string name = "Vaishnavi ";    // we will use Arguments: Values passed to a function when it is called to perform a task.
                                   // cuz a function cannot read another data's information  
    
    int age = 21;
    happyBirthday(name, age);        //name is argumrnts
    
    return 0;

}

void happyBirthday(string name, int age){

    cout<<"Happy Birthday to "<<name<<endl;
    cout<<"Happy Birthday to "<<name<<endl;
    cout<<"Happy Birthday Dear "<<name<<endl;
    cout<<"Happy Birthday to "<<name<<endl;
    cout<<"You are "<<age<<"years old"<<endl;
}