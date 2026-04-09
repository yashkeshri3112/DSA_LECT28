#include <iostream>
using namespace std;

// Function now takes both array and size
int getSum(int* arr, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int n;
    cin >> n;

    // variable size array using heap
    int *arr = new int[n];

    // taking inputs in array
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int ans = getSum(arr, n);
    cout << "answer is " << ans << endl;

    // free allocated memory
    delete[] arr;

    //case 1-> har instant me ek integer ka memory li hui hai.
    while(true){
        int i=5;
     }
     //case 2-> isme static wala part to braces khatam hone ke baad hat jayega lekin heap wala add hote jayega then crash ho jayega.
     while(true){
        int *ptr=new int;
     }

    return 0;
}