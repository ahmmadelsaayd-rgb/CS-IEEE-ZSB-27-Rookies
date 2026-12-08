#include<iostream>
using namespace std;
int main(){
  long long x;
  cin>>x;
  long long bestA=1;
  long long bestB=x;
 for(long long i=1;i*i<=x;i++){
 if(x%i==0){
   long long j=x/i;
   long long a=i;
   long long b=j;
 while(b!=0){
   long long r=a%b;
    a=b;
     b=r;
 }
    if(a==1){
     bestA=i;
     bestB=j;
   }
  }
}
cout<<bestA<<" "<<bestB<<endl;
return 0;
}