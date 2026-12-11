// typedef = reserved keyword used to create an additional name
//           (alias) for another data type.
//           New identifier for an existing type
//           Helps with readability and reduces typos


#include <iostream>
using namespace std;

typedef string text_t;  //typedef is the keyword string is the data type which renamed (alias -additional name / nicknamed )
                        //to text_t where _t is essential to identify that its a typedef /a nickname
                        //therefore here text_t will act as a string wherever used 

typedef double point_t;

int main(){
    text_t name ="vaishu";
    cout<<name<<endl;

    point_t score = 9.8;
    cout<<score; 

    return 0;
}

//therefore

// typedef = reserved keyword used to create an additional name
// (alias) for another data type.
// New identifier for an existing type
// Helps with readability and reduces typos
// Use when there is a clear benefit
// Replaced with 'using' .(work.better w/ templates)

//also checkout using typedef
