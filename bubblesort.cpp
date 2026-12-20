// Bubble Sort is a sorting algorithm that repeatedly compares adjacent elements and swaps them if they are in the wrong order until the array is sorted.

#include <bits/stdc++.h>        //- Includes almost all standard C++ libraries.Allows us to use vector, swap, cout, etc
using namespace std;

void bubblesort(vector<int>& v){         //bubbleSort is the function name,vector<int> means a collection of integers,&v means the vector is passed by reference,Changes made inside the function directly affect the original vector.
    int n = v.size();

    for(int i =0; i < n -1 ; i++){           //outer loop- controls the number of passes requires to sort the vector
        for(int j = 0; j < n - i - 1 ; j++){    //n - i - 1 reduces the comparisons after every pass because the largest elements are already sorted.
            
            if( v[j] > v[j+1])

                swap(v[j],v[j+1]);
        }
    }
}

int main(){

    vector<int> v = {5,1,4,2,8};

    //sorting the vector v 
    
    bubblesort(v);

    for(auto i: v)
        cout<<i<<" ";

    return 0;
}


/*#include <bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    bool swapped;
  
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
      
        // If no two elements were swapped, then break
        if (!swapped)
            break;
    }
}

// Function to print a vector
void printVector(const vector<int>& arr) {
    for (int num : arr)
        cout << " " << num;
}

int main() {
    vector<int> arr = { 64, 34, 25, 12, 22, 11, 90 };
    bubbleSort(arr);
    cout << "Sorted array: \n";
    printVector(arr);
    return 0;
}*/