#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    vector<char>a(9);
    while(t--){
        int ans=0;
        for(char &c:a){
            cin>>c;
        ans+=c;}
         
        cout<<char(198*3-(ans-63))<<"\n";
    }
    return 0;
}