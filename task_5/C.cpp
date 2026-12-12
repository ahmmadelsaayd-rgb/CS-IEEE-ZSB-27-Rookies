#include <iostream>
#include <algorithm>
using namespace std;

int x[200000];

int main(){
    int n;
    cin>>n;

    for(int i = 0; i < n; i++){
        cin>>x[i];
    }

    sort(x, x + n);

    int counnt = 1;

    for(int i = 1; i < n; i++){
        if(x[i] != x[i - 1]){
            counnt++;
        }
    }

    cout<< counnt <<endl;
return 0;
}