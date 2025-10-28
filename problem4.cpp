#include <iostream>
using namespace std;
int indexOfLargestElement(double array[], int size) {
    int index = 0;
    double maxValue = array[0];

    for (int i = 1; i < size; i++) {
        if (array[i] >= maxValue) {
            maxValue = array[i];
            index = i;
        }
    }
    return index;
}
int main() {
    const int SIZE = 15;
    double numbers[SIZE];

    cout << "Enter " << SIZE << " numbers:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }
    int largestIndex = indexOfLargestElement(numbers, SIZE);
    cout << "The index of the largest element is: " << largestIndex << endl;
    cout << "The largest element is: " << numbers[largestIndex] << endl;
    return 0;
}
