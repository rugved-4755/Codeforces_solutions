#include <bits/stdc++.h>
using namespace std;

int main()
{
    
    int i,x,ans,a1,a2,a3,a4;
    string s;
    cin>>a1>>a2>>a3>>a4;
    cin>>s;
    ans=0;
    x=s.length();
    for(i=0;i<x;i++)
    {
        if(s[i]=='1')
        {
          ans=ans+a1;  
        }
        else if(s[i]=='2')
        {
            ans=ans+a2;
        }
        else if(s[i]=='3')
        {
            ans=ans+a3;
        }
        else
        {
            ans=ans+a4;
        }
    }
    cout<<ans;
    
}
