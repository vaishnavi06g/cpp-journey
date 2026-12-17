#include <iostream>
using namespace std;

int main(){

    string name;
    cout<<"Enter your name: ";
    getline(cin, name);

    //string methods
    // length()	-Returns length of string	-str.length()

    if (name.length()> 12){
        cout<<"Your name cant be over 12 characters!!";
    }
    else{
        cout<<"Welcome "<< name;
    } 

    //empty()	-Checks if string is empty	-str.empty()

    if(name.empty()){
        cout<<"Your name is empty please fill it out!!";
    }
    else{
        cout<<"Welcome "<<name;
    }

    // clear()-	Removes all characters-	str.clear()
    name.clear();

    cout<<"Hello "<<name;

    // append()	-Adds another string at the end-	"str.append(""Hello"")"
    name.append("@gmail.com");

    cout<<"Your username is now "<<name;

    // at()	-Accesses character at index	- str.at(0)

    cout<<name.at(1);

    // insert()-	Inserts characters	-"str.insert(0,""Hi"")"

    cout<<name.insert(0," @");

    cout<<name.find('i');       //gives index at which the char is present



    return 0;
}