#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    long long i,t,n,s,sum,add;
    cin>>t;
    while(t--)
    {
        cin>>n>>s;
        sum=n*(n+1);
        sum=sum/2;
        if(s<sum)
        {
            cout<<"-1"<<endl;
        }
        else
        {
            vector<long long>arr(n);
            sum=s-sum;
            add=sum/n;
            sum=sum%n;
            for(i=0;i<n;i++)
            {
                arr[i]=i+1+add;
            }
            for(i=0;i<sum;i++)
            {
                arr[n-1-i]++;
            }
            for(i=0;i<n;i++)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
    }
}
