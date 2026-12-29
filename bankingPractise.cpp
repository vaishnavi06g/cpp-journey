//banking practise problem

#include <iostream>
#include <iomanip>
using namespace std;

void showBalance( double balance);
double deposit();     //A function needs arguments only when it requires data to be passed to it.
double withdraw(double balance);


int main(){

    double balance = 0;
    int choice ;

   do{
        cout<<"************************\n";
        cout<<"Enter your choice number\n";
        cout<<"************************\n";
        cout<<"1.Show Balance\n";
        cout<<"2.Deposit Money\n";
        cout<<"3.Withdraw Money\n";
        cout<<"4.Exit\n";
        cin>>choice;

        //so that loop won't go under infinite loop
         cin.clear();
         fflush(stdin);
    
        switch(choice){
            case 1:showBalance(balance);
                break;
            case 2:balance += deposit();
                showBalance(balance);
                break;
            case 3:balance -= withdraw(balance);
                showBalance(balance);
                break;
            case 4:cout<<"Thanks for visiting";
                break;
            default:cout<<"Invalid choice (1-4)";
        }
    }while(choice != 4);    

    return 0 ;
}

void showBalance( double balance){
    cout<<"You're balance is = "<<fixed<<setprecision(2)<<balance<<endl;
};
double deposit(){

    double amount;
    cout<<"Enter the amount u want to deposit : ";
    cin>>amount;

    //for user to not enter any negative amount 
    if(amount < 0){
        cout<<"Invalid Amount !!";
        return 0;
    }

    return amount;
};     
double withdraw(double balance){

    double amount;
    cout<<"Enter the amount you would like to withdraw: ";
    cin>>amount;

    if(amount > balance){
        cout<<"Insufficient Funds !!\n";
        return 0;
    }
    else if(amount <0){
        cout<<"Invalid amount!!\n";
        return 0;
    }
    return amount ;
};
