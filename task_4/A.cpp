#include<iostream>
using namespace std;
int main()
{
int n;
cin>>n;
for(int i=0;i<n;i++){
    int x;
    cin>>x;
   int counnt =0;
   for(int j=1;j*j<=x;j++){
      if(x%j==0){
         if(j==x/j){
            counnt=counnt+1;
         }
         else{
            counnt=counnt+2;
         }

     }
   }
   cout<<counnt<<endl;
}


return 0;
}