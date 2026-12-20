#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,m,count=1,ans=0;
        cin>>n>>m;
        string a;
        cin>>a;
        int freq=m-1;
        sort(a.begin(),a.end());
        for(int i=1;i<a.size();i++){
            if(a[i-1]==a[i]){
                freq--;
            }
            else {
                if(freq>0){ans+=freq;}
                count++;freq=m-1;
            }
        }
             if (freq > 0) {
            ans += freq;
        }
    
        cout<<ans+m*(7-count)<<"\n";
 
        
    }
    
    return 0;
}