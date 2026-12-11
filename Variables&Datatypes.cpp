//variables and basic data types
#include <iostream>

using namespace std;

int main(){

    //declare 2 varibles and print them and print their sum 
    int x = 2;
    int y = 5;
    int sum = x + y ;

    // cout<<"x = "<<x<<'\n'<<"y = "<<y<<"\n";
    // cout<<"Sum = "<<sum<<'\n';
    int age = 20;
    int year = 2026;
    int days = 7.5 ;    //here int  data type will automatically deduct the .5 as it is an it data type

    // cout<<"Age = "<<age<<"\n";
    // cout<<"Year = "<<year<<"\n";
    // cout<<"Days = "<<days<<"\n";


    //double data type (includes decemal or point values)

    double price = 890.98;
    double cgpa = 8.79;
    double temp = 209.78 ;

    // cout<<"Temperature = "<<temp<<"\n";

    //char data type (stores single character)
    char grade = 'A';
    // char intial = 'AB'; //an error will occur as char can only store single character 

    // cout<<"Grade = "<<grade<<"\n"<<"Initial = "<<intial<<"\n";

    //boolean (true /false )
    bool student = true ;//meaning student still eixts in clg or school 
    bool student2 = false ;//meaning this student has passed out of the clg

    // cout<<student<<"\n"; //here 1 means true and 0 means false
    // cout<<student2<<"\n";

    //string - type of object that represents a sequence of text , stores more than one char /a sentence
    string name = "Vaishnavi";

    // cout<<"Hello my name is "<<name<<"\n";
    // cout<<"and my age is "<<age<<"years old";

    return 0;
}