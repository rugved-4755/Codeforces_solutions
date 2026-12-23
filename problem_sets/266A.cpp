#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int i,ans,n;
    string s;
    cin>>n>>s;
    ans=0;
    for(i=0;i<n;i++)
    {   
        
        while(i<n-1 && s[i]==s[i+1])
        {   
            i++;
            ans++;
        }
        
    }
    cout<<ans;
}
