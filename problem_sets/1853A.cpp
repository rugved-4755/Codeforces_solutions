#include <bits/stdc++.h>
using namespace std;

int find_mindif(vector<int>arr,int n)
{
    int dif,mini,i,ans=1;
    mini=INT_MAX;
    for(i=0;i<n-1;i++)
    {
        if(arr[i]<=arr[i+1])
        {
            dif=arr[i+1]-arr[i];
            if(dif<mini)
            {
                mini=dif;
            }
        }
        else
        {   
            ans=-1;
            break;
        }
    }
    
    if(ans==-1)
    {
        return -1;
    }
    else
    {
        return mini;
    }
}



int main()
{   int check,ans,temp,i,t,n;
    cin>>t;
    while(t--)
    {   ans=0;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>temp;
            arr[i]=temp;
        }
        check=find_mindif(arr,n);
        if(check==-1)
        {
            cout<<ans<<endl;
        }
        else
        {
            ans=(check/2)+1;
            cout<<ans<<endl;
        }
    }
}
