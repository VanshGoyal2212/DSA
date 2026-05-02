#include <iostream>
using namespace std;

int main() {
    int num, n, rem, sum = 0, count = 0;
    cout << "Enter the Number: ";
    cin >> num;

    n = num;

    while (n != 0) {
        n = n / 10;
        count++;
    }

    n = num;

    while (n != 0) {
        rem = n % 10;

        int power = 1;
        for (int i = 1; i <= count; i++) {
            power *= rem;
        }

        sum += power;
        n = n / 10;
    }

    if (sum == num) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }

    return 0;
}

