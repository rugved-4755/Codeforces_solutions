#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,n,m,i,ans;
    string s;
    cin>>t;
    while(t--)
    {   int arr[7]; 
        ans=0;
        for(i=0;i<7;i++)
        {
            arr[i]=0;
        }
        cin>>n>>m;
        cin>>s;
        for(i=0;i<n;i++)
        {
            arr[s[i]-'A']++;
        }
        for(i=0;i<7;i++)
        {
            if(arr[i]<m)
            {
                ans=ans+(m-arr[i]);
            }
        }
        cout<<ans<<endl;
        
        
    }
    
}
