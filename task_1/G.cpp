#include <iostream>
using namespace std;
int main()
{
    int H, W;
    cin >> H >> W;
    string S[100];
    for (int i = 0; i < H; i++) {
        cin >> S[i];
    }

    int r1 = 0, c1 = 0, r2 = 0, c2 = 0;
    int count = 0;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (S[i][j] == 'o') {
                if (count == 0) {
                    r1 = i;
                    c1 = j;
                } else {
                    r2 = i;
                    c2 = j;
                }
                count++;
            }
        }
    }

    int dr = r1 - r2;
    if (dr < 0) {
        dr = -dr;
    }
    int dc = c1 - c2;
    if (dc < 0) {
        dc = -dc;
    }

    cout << dr + dc << endl;
    return 0;
}