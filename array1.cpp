#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sumOdd = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {  
            sumOdd += arr[i];
        }
    }

    cout << "Sum of odd numbers = " << sumOdd << endl;

    return 0;
}