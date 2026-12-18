#include<bits/stdc++.h>
using namespace std;

int main()
{
   int t,n,k,i,curr,ans;
   cin>>t;
   while(t--)
   {   curr=0;
       ans=0;
       cin>>n>>k;
       vector<int>arr(n);
       for(i=0;i<n;i++)
       {
           cin>>arr[i];
       }
       for(i=0;i<n;i++)
       {
            if(arr[i]>=k)
            {
                curr=curr+arr[i];
            }
            else if(arr[i]==0 && curr>=1)
            {
                ans++;
                curr=curr-1;
            }
       }
       cout<<ans<<endl;
   }
}
