#include <iostream>
using namespace std;
int main()
{
int t;
cin>>t;
for(int i=0;i<t;++i){
    int n;
    string s;
    cin>>n;
    cin>>s;
    bool solved[26]={};
    int ballon =0;
    for(int x=0;x<n;++x){
        int index =s[x]-'A';
        ballon++;
        if(!solved[index]){
            ballon++;
            solved[index] = true;
        }
    }
    cout<<ballon<<endl;

}
return 0;
}