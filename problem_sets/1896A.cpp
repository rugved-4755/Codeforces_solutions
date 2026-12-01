#include <bits/stdc++.h>
using namespace std;

int swap_hill(vector<int>&arr,int n)
{   int i,flag;
    flag=0;
    for(i=1;i<n-1;i++)
    {
        if(arr[i]>arr[i-1] && arr[i]>arr[i+1])
        {
          swap(arr[i],arr[i+1]);
          flag=1;
        }
    }
    return flag;
}




int main()
{   int flag,t,n,i;
    cin>>t;
    while(t--)
    {   flag=1;
        cin>>n;
        vector<int>arr(n);
        vector<int>sorted(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        
        sorted=arr;
        sort(sorted.begin(),sorted.end());
        while(flag==1)
        {
            flag=swap_hill(arr,n);
        }
        
        if(sorted==arr)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
        
        
        
    }
}

