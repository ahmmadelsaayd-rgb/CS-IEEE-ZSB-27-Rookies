#include <iostream>
#include <algorithm>
using namespace std;

int a[200000];
int b[200000];

int main() {
    int n, x;
    cin >> n >> x;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i];
    }

    sort(b, b + n);

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int sum = b[left] + b[right];

        if (sum == x) {
            int first = 0;
            int second = 0;

            for (int i = 0; i < n; i++) {
                if (first == 0 && a[i] == b[left]) {
                    first = i + 1;
                } else if (second == 0 && a[i] == b[right]) {
                    second = i + 1;
                }
            }

            cout << first << " " << second << endl;
            return 0;
        } else if (sum < x) {
            left++;
        } else {
            right--;
        }
    }

    cout << "IMPOSSIBLE" << endl;
    return 0;
}