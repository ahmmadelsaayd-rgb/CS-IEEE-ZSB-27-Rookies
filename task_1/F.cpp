#include <iostream>
using namespace std;
int main()
{
int N;
cin>>N;
int tens =(N/10)%10;
int ones =  N%10;
cout<<tens<<ones;

return 0;
}