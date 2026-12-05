#include<iostream>
using namespace std;
int main()
{
    int H;
    int A;
    cin>>H;
    cin>>A;
    int no_of_Attack=0;
    if(H%A==0){
        no_of_Attack=H/A;
    }
    else{
       no_of_Attack=H/A+1;
    }
    cout<<no_of_Attack;
return 0;
}
