#include<bits/stdc++.h>
using namespace std;

int main()
{
    int ans,b,i,m,n;
    ans=0;
    cin>>n>>m;
    for(i=0;i*i<=n;i++)
    {
        b=n-i*i;
        if(i==m-b*b)
        {   
            ans++;
        }
    }
    cout<<ans;
}
