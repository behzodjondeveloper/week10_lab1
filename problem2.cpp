#include <iostream>
using namespace std;


double Average(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 1) {
        cout << "Invalid input" << endl;
        return 0;
    }

    int numbers[n];
    cout << "Enter " << n << " numbers: " << endl;
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    double avg = Average(numbers, n);

    cout << "The average of all numbers: " << avg << endl;

    return 0;
}
