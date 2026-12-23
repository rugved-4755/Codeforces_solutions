#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,n,i;
    char ch;
    string s,ans;
    cin>>t;
    while(t--)
    {
        cin>>n>>s;
        for(i=0;i<n;i++)
        {
            ch=s[i];
            while(i<n-1 && s[++i]!=ch)
            {}
            ans.push_back(ch);
        }
        cout<<ans<<endl;
        ans.clear();
    }
}
