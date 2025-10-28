#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int rolls = 10000;
    int counts[6] = {0};

    srand(time(0));

    for (int i = 0; i < rolls; i++) {
        int value = rand() % 6 + 1;
        counts[value - 1]++;
    }

    cout << "Results " << rolls << " times:" << endl;
    for (int i = 0; i < 6; i++) {
        cout << (i + 1) << ": " << counts[i] << endl;
    }

    return 0;
}
