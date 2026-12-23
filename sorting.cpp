//selection sort - The Selection Sort algorithm finds the lowest value in an array and moves it to the front of the array.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

    //predefined input array

    vector <int> arr = {5,3,4,1,2};


    int n = arr.size();
    int comparisions = 0;
    int swaps = 0;

    //display original array
    cout<<"The original arr is: "<<endl;        //i < n means the loop continues until all elements are displayed.
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }

    //selection sort algo logic code 

    for(int i = 0; i < n -1 ; i++ ){
        int minIndex = i;       //assumes current element is the smallesr element
        for(int j = i +1 ; j < n; j++){
            comparisions++;

            //compare elements
            if(arr[j] < arr[minIndex]){
                minIndex = j;       //update minimum index
            }

        }

        if (minIndex != i){
            swap(arr[i], arr[minIndex]);
            swaps++;
        }
    }

    //Display sorted array
    cout<<"\n Sorted array: ";

    for (int i = 0; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    //calculate total operations 
    int totalOperations = comparisions + swaps;

    //Display performance 
    cout<<"\n\n Performance Analysis";
    cout<<"\n--------------------------";

    cout << "\nArray Size (N): " << n;
    cout << "\nComparisons: " << comparisions;
    cout << "\nSwaps: " << swaps;
    cout << "\nTotal Operations: " << totalOperations;

    return 0;
}