#include <iostream>
#include <string>
#include <climits>
using namespace std;

int myAtoi(string s) {
    int n = s.size(), i = 0;
    int sign = 1;

    while (i < n && s[i] == ' ') i++;

    if (i < n && (s[i] == '-' || s[i] == '+')) {
        if (s[i] == '-') sign = -1;
        i++;
    }

    string digits = "";
    while (i < n && s[i] >= '0' && s[i] <= '9') {
        digits += s[i];
        i++;
    }

    int k = 0;
    while (k < digits.size() && digits[k] == '0') k++;
    digits = digits.substr(k);

    if (digits.size() > 10) return (sign == 1) ? INT_MAX : INT_MIN;

    long long num = 0;
    for (char c : digits) {
        num = num * 10 + (c - '0');
    }
    num *= sign;

    if (num > INT_MAX) return INT_MAX;
    if (num < INT_MIN) return INT_MIN;
    return (int)num;
}

int main() {
    cout << myAtoi("   -12345") << endl;
    cout << myAtoi("4193 with words") << endl;
    cout << myAtoi("   -042") << endl;
    return 0;
}