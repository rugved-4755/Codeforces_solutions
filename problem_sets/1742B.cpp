#include <bits/stdc++.h>
using namespace std;

int check(vector<int>arr,int n,int i)
{   //base case
    if(n==1)
    return 1;
    
    //condition
    if(arr[i]<arr[i+1])
    return check(arr,n-1,i+1);   //recursive relation
    else
    return 0;
}



int main()
{
    int i,t,n,temp,ans;
    cin>>t;
    while(t--)
    {
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>temp;
            arr[i]=temp;
        }
        sort(arr.begin(),arr.end());
        ans=check(arr,n,0);
        if(ans==0)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }
}
