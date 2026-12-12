#include <iostream>
using namespace std;

bool used[1000001];

int main(){
    long long n;
    cin>>n;

    long long sum = n*(n + 1)/2;

    if(sum % 2 != 0){
        cout<<"NO"<<endl;
        return 0;
    }

    long long target = sum/2;
    int counnt =0;

    for(int i = n; i >= 1; i--){
        if(i <= target){
            used[i] = true;
            target = target - i;
            counnt++;
        }
    }

    cout<<"YES"<<endl;

    cout<<counnt<<endl;
    for(int i = 1; i <= n; i++){
        if(used[i]==true){
            cout<<i<<" ";
        }
    }
    cout<<endl;

    cout<<n-counnt<<endl;
    for(int i = 1; i <= n; i++){
        if(used[i]==false){
            cout<<i<<" ";
        }
    }
    cout<<endl;
return 0;
}
