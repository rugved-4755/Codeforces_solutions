#include <bits/stdc++.h>
using namespace std;

int find_triplet(vector<int>&arr,int n,int i)
{   int j,occur;
    occur=1;
    for(j=i;j<n-1 && arr[j+1]==arr[j];j++)
    {
        occur++;
        if(occur>=3)
        {
            return occur;
        }
    }
    return occur;
    
}

int main()
{
    int t,n,i,occur,ans;
    cin>>t;
    while(t--)
    {   
        ans=-1;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        for(i=0;i<n;i++)
        {
            occur=find_triplet(arr,n,i);
            if(occur>=3)
            {
               
               ans=arr[i];
               break;
            }
            else
            {
                i=i+occur-1;
            }
        }
        cout<<ans<<endl;
        
    }
}
