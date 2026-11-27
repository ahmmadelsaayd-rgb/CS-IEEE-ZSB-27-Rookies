#include <iostream>
using namespace std;
int main()
{
string letter="codeforces";
int t;
cin>>t;
for(int i=0;i<t;i++){
        char c;
        cin>>c;
        bool found = false;
    for(int j=0;j<10;j++){
        if(letter[j]==c){
            found = true;
        }
    }
    if(found){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
}
return 0;
}