//Function Overloading: Defining multiple functions with the same name but different parameters (number, type, or order) is called function overloading.
#include <iostream>
using namespace std;

void bakePizza();
void bakePizza(string topping1);
void bakePizza(string topping1, string topping2);

int main(){

    bakePizza();        
    bakePizza("pepperoni");     //bake pizza with one topings agremunt is passed here with value in double colns
    bakePizza("pepperoni","mushroom");

    return 0 ;
}

void bakePizza(){
    cout<<"Here is your pizza!\n";    
}

//bake pizza with 1 topping
void bakePizza(string topping1){
    cout<<"Here is your "<<topping1<<" pizza!\n";
}

//bake pizza with 2 toppings
//bake pizza with 1 topping
void bakePizza(string topping1, string topping2){
    cout<<"Here is your "<<topping1<<" and "<<topping2<<" pizza!\n";
}