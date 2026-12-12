#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int counnt = 1;
    int longone = 1;
    for(int i=1;i<s.size();i++){
        if(s[i] == s[i-1]){
            counnt++;
        } 
        else{
            counnt = 1;
        }

        if(counnt > longone){
           longone = counnt;
        }
    }

    cout<<longone<<endl;
return 0;
}