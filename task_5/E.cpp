#include <iostream>
using namespace std;

int x[200001];
int s[200001];

int main(){
    int n;
    cin>>n;

    int top = 0;

    for(int i = 1; i <= n; i++){
        cin >> x[i];
        while(top > 0 && x[s[top]] >= x[i]){
            top--;
        }
        if(top == 0){
            cout << 0 << " ";
        } else {
            cout << s[top] << " ";
        }

        top++;
        s[top] = i;
    }

    cout<<endl;
return 0;
}