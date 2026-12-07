#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = 0; i < n; i++) {          // rows
        for (int j = 0; j <= i; j++) {     // letters in this row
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