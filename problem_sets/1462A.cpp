#include <bits/stdc++.h>
using namespace std;

void find_seq(vector<int>&arr)
{
    int i,n,s,e;
    s=0;
    i=0;
    e=arr.size()-1;
    while(s<=e)
    {
        if(i%2==0)
        {
            cout<<arr[s++]<<" ";
        }
        else
        {
            cout<<arr[e--]<<" ";
        }
        i++;
    }
    
}





int main()
{   
    int t,n,i;
    cin>>t;
    while(t--)
    {
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        
        find_seq(arr);
        cout<<endl;
    }
}
