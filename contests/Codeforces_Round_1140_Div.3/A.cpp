#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,i,ans;
    cin>>t;
    while(t--)
    {   ans=-1;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        for(i=0;i<n;i++)
        {
            if(arr[i]%3!=2)
            {
                ans=arr[i];
                break;
            }
        }
        cout<<ans<<endl;
        
    }
}
