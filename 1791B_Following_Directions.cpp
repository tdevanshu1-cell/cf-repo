#include<iostream>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,a=0,b=0;
        bool ans=false;
        cin>>n;
        string s;
        cin>>s;
        for(int i=0;i<n;i++){
            if(s[i]=='U'){
                a++;
            }
            else if(s[i]=='D'){
                a--;
            }
            else if(s[i]=='R'){
                b++;
            }
            else if(s[i]=='L'){
                b--;
            }
            if(a==1&&b==1){
                ans=true;
            }
        }
        if(ans){
            cout<<"YES\n";
        }
        else{cout<<"NO\n";}
 
    }
    return 0;
}