#include<iostream>
using namespace std;

int countdigits(int N,int K)
{
    int count= 0;
    while(N>0)
    {
        N=N/K;
        count++;
    }
    return count;
}
int main()
{
    int N,K;
    cin>>N>> K;
    cout<<countdigits(N, K);
    return 0;
}