#include <iostream>
using namespace std;

void repeatDigit(int d, int times, char s[]) {
    for (int i = 0; i < times; i++) {
        s[i] = char('0' + d);
    }
    s[times] = '\0';
}

int main() {
    int a, b;
    cin >> a >> b;

    char s1[15], s2[15];

    repeatDigit(a, b, s1);
    repeatDigit(b, a, s2);

    int i = 0;
    while (s1[i] != '\0' && s1[i] == s2[i]) {
        i++;
    }

    if (s1[i] < s2[i])
        cout << s1 << endl;
    else
        cout << s2 << endl;

    return 0;
}