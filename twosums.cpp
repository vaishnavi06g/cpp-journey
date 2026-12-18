#include <iostream>
using namespace std;
int main() {
        int n;

        cout<<"Enter number of elements in an arr: \n";
        cin>>n;
        
        int nums[n];

        cout<<"Enter yout arr elements: \n";
        for(int i = 0; i < n ; i++){
            cin>>nums[i];
        }

        int target;
        cout<<"Enter your target numberfrom arr: \n";
        cin>>target;

        for( int i = 0 ; i < n ; i++){
            for (int j = i+1 ; j <n ; j++){
                    if ( nums [i] + nums [j] == target){
                        cout<<"The first index is: \n"<<i<< "The second index is: \n"<< j;
                    }
            }
        }


    return 0;
}