#include <iostream>
using namespace std;

int w[101];
bool attached[101];

int main(){
    int x, n;
    cin>>x>>n;

    for(int i = 1; i <= n; i++){
        cin>>w[i];
    }

    int q;
    cin>>q;

    for(int i = 0; i < q; i++){
        int p;
        cin >> p;

        if(attached[p] == false){
            x = x + w[p];
            attached[p] = true;
        }
        else{
            x = x - w[p];
            attached[p] = false;
        }

        cout<<x<<endl;
    }

return 0;
}
