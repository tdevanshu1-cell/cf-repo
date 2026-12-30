#include<iostream>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c,ans1,ans2;
        cin>>a>>b>>c;
        ans1=a-1;
        ans2=abs(c-b)+(c-1);
        if(ans1==ans2){cout<<"3\n";}
        else if(ans1>ans2){cout<<"2\n";}
        else{cout<<"1\n";}
 
    }
    return 0;
}