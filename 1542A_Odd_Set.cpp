#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,odd=0,even=0;
        cin>>n;
        vector<int>a(2*n);
        for(int &c:a){
            cin>>c;
            if(c%2==0){even++;}
            else{odd++;}}
        (odd!=even)?cout<<"No\n":cout<<"Yes\n";
 
    }
    return 0;
}