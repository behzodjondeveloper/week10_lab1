#include <iostream>
using namespace std;
void minArr(int a[], int size) {
    int minAll = a[0];
    for (int i = 1; i < size; i++) {
        if (minAll > a[i]) {
            minAll = a[i];
        }
    }
    cout <<"Min is " << minAll << endl;
}
int main() {
    int num_vars;
    cout << "Enter how many ints: "<< endl;
    cin >> num_vars;
    int arr[num_vars];
    cout << "Enter array elements: "<< endl;
    for (int i = 0; i < num_vars; i++) {
        cin >> arr[i];
    }
    minArr(arr, num_vars);
    return 0;
}