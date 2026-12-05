#include<iostream>
using namespace std;
void arry(int aarry[],int sizee){
    for(int i=0;i<sizee;i++){
        cin>>aarry[i];
    }
}
bool is_decree(int aarry[],int i){
   return aarry[i]-1>aarry[i-1] && aarry[i]-1>aarry[i+1];
}
void restore_peak(int aarry[],int sizee,int k){
   for(int i=1;i<sizee && k>0;i+=2){
        if(is_decree(aarry,i)){
            aarry[i]--;
            k--;
        }
   }
}
void Display(int aarry[],int sizee){
    for(int i=0;i<sizee;i++){
        cout<<aarry[i]<<" ";
    }
}

int main()
{
int n,k;
cin>>n>>k;
int sizee=2*n+1;
int aarry[201];
arry(aarry,sizee);
restore_peak(aarry,sizee,k);
Display(aarry,sizee);
return 0;
}