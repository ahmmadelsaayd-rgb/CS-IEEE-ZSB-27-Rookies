#include <iostream>
#include <string>
using namespace std;

int main() {
    int q;
    cin >> q;

    for (int k = 0; k < q; k++) {
        int n;
        cin >> n;

        string s, t;
        cin >> s >> t;

        int count[26] = {0};

        for (int i = 0; i < n; i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        bool ok = true;

        for (int i = 0; i < 26; i++) {
            if (count[i] != 0) {
                ok = false;
            }
        }

        if (ok) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}