#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = 0; i < n; i++) {        // rows
        for (int j = 0; j < n; j++) {    // columns
            cout << "*";
        }
        cout << endl;                    // new line after each row
    }
}

int main() {
    int n;
    cin >> n;
    printPattern(n);
    return 0;
}