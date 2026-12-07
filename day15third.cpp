#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = 1; i <= n; i++) {          // row number
        for (int j = 0; j < i; j++) {       // repeat i times
            cout << char('A' + i - 1);      // same letter for the whole row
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