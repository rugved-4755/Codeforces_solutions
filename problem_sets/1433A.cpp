#include <bits/stdc++.h>
using namespace std;

int main()
{
    int ans,t,x;
    string s;
    cin>>t;
    while(t--)
    {
        cin>>s;
        x=s.length();
        ans=(s[0]-'0'-1)*10+(x*(x+1))/2;
        cout<<ans<<endl;
    }
    
}
