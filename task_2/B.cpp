#include<iostream>
#include<string>
using namespace std;
int main()
{
 string s;
 cin>>s;
 int counter=0;
 for(int i=1;i<s.size();++i){
    if(s[i]>='A' && s[i]<='Z'){
        counter++;
    }

 }
 if(counter==s.size()-1){
    for(int i=0;i<s.size();i++){
        if(s[i]>='A'&&s[i]<='Z'){
            s[i]=s[i]+32;
        }
        else{
            s[i]=s[i]-32;
        }
    }
 }
 cout<<s;

return 0;
}
