#include <iostream>
#include <list>
using namespace std;
bool srtictlyEqual(const int list1[], const int list2[], int size) {
    if (size <= 0) {
        cout<<"Empty list"<<endl;
        return false;
    }
    for (int i = 0; i < size; i++) {
        if (list1[i] != list2[i]) {
            return false;
        }
    }
    return true;
}
int main() {
    const int maxSize = 20;
    int list1[maxSize], list2[maxSize];
    int size;
    cout<<"Enter the size of the list: "<<endl;
    cin>>size;
    if (size <= 0 || size > maxSize) {
        cout<<"Wrong size"<<endl;
        return 0;
    }
    cout  << "Enter the elements of list 1:  "<<endl;
    for (int i = 0; i < size; i++) {
        cout<<"Enter the value "<<i+1<<":"<<endl;
        cin>>list1[i];

    }
    cout<<"Enter the elements of list 2 :  "<<endl;
    for (int i = 0; i < size; i++) {
        cout<<"Enter the value "<<i+1<<":"<<endl;
        cin>>list2[i];
    }
    bool isIdentical = srtictlyEqual(list1, list2, size);
    if (isIdentical) {
        cout<<"Both are equal"<<endl;

    }else {
        cout<<"Both are not equal"<<endl;
    }
    return 0;
}