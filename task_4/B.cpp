#include <iostream>
using namespace std;

int main(){
  int t;
  cin>>t;
  for(int i=0;i<t;i++){
     int n;
     cin>>n;
     int a=0;
     for(int j= 2;j*j<=n;j++){
         if (n%j==0){
             a=j;
             break;
          }
     }

       if(a==0){
         cout<<"NO"<<endl;
         continue;
        }
        int m= n/a;
        int b=0;
        for(int i=a+1;i*i<m;i++){
            if(m%i==0) {
                b=i;
                break;
            }
        }

    if(b==0){
            cout<<"NO"<<endl;
            continue;
    }
     int c=m/b;
     cout<<"YES"<<endl;
     cout<<a<<" "<<b<<" "<<c<<endl;
}

return 0;
}
