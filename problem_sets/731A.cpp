#include <bits/stdc++.h>
using namespace std;

int main()
{   int diff,i,x,ans;
    string s;
    char curr;
    cin>>s;
    ans=0;
    x=s.length();
    curr='a';
    for(i=0;i<x;i++)
    {
        diff=abs(s[i]-curr);
        curr=s[i];
        if(diff>13)
        {
            diff=26-diff;
        }
        ans=ans+diff;
    }
    cout<<ans<<endl;
}
