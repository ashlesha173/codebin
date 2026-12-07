#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = n; i >= 1; i--) {         // row i has i letters, counting down
        for (int j = 0; j < i; j++) {      // letters in this row
            cout << char('A' + j);
        }
        cout << endl;
    }
}

int main() {
    int n;
    cin >> n;
    printPattern(n);
    return 0;
}