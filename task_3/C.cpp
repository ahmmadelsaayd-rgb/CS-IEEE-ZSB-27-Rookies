#include<iostream>
#include<iomanip>
using namespace std;
bool canwithdr(int X,float Y){
  return X%5==0 && X+.5<=Y;
}
float newbalance(int X,float Y){
    if(canwithdr(X,Y)){
        Y=Y-X-.5;
    }
    return Y;
}
void Displaybalance(float Y){
    cout<<fixed<<setprecision(2)<<Y;
}


int main()
{
int X;
float Y;
cin>>X>>Y;
float balance = newbalance(X,Y);
Displaybalance(balance);
return 0;
}