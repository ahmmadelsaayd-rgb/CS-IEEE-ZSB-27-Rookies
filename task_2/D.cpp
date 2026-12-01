#include<iostream>
#include<string>
using namespace std;
int main()
{
    int N;
    cin>>N;
    int a[30][30];
    for(int i=0;i<N;i++){
        for(int j=0;j<=i;j++){
            if(j==0 || j==i){
                a[i][j]=1;
            }
            else{
                a[i][j]=a[i-1][j-1]+a[i-1][j];
            }
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
return 0;
}
