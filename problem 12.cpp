#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int index = -1;
    int common;
    if (arr[0] == arr[1]) {
        common = arr[0];
    } else if (arr[0] == arr[2]) {
        common = arr[0];
    } else {
        common = arr[1];
    }
    for (int i = 0; i < n; i++) {
        if (arr[i] != common) {
            index = i + 1;
            break;
        }
    }
    cout << index << endl;
    return 0;
}
