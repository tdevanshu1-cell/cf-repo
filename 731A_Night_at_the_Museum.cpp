#include<iostream>
using namespace std;
 
int main()
{
    string s;
    int ans=0;
    cin>>s;
    char ini='a';
    for(int i=0;i<s.size();i++){
        ans+=min(abs(s[i]-ini),abs(abs(s[i]-ini)-26));
        ini=s[i];
    }
    cout<<ans;
    return 0;
}