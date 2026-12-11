/*#include <iostream>


// Namespace = provides a solution for preventing name conflicts
// in large projects. Each entity needs a unique name.
// A namespace allows for identically named entities
// as long as the namespaces are different.

namespace first{
    int x = 1; 
}

namespace second{
    int x = 2;
}

int main(){

    int x = 0;

    // std::cout<<x;                    //this will give u output zero it will run the local main function value
    // std::cout << first::x  ;         //( :: ) this is a scope resolution operator & now it will give out put as 1 
    // std::cout<< second::x ;          //now the output value  will become 2


    return 0;
}
*/

/*#include <iostream>

namespace first{
    int x = 1;
}

namespace second{
    int x = 2;
}

int main (){

    using namespace first;

    // int x = 0;       //it will give out put zero in the presence of this local x

    // std::cout<< x;           //will give ouput 1
    // std::cout<< second::x;   //will give output 2 and vice-versa

    return 0;
}
*/
