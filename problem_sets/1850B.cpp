#include <bits/stdc++.h>
using namespace std;

void sort_dec_quality(vector<int>&a,vector<int>&b,vector<int>&c,int n)
{   int j,i;
    for(j=1;j<n;j++)
    {
        for(i=0;i<n-1;i++)
        {
            if(b[i]<b[i+1])
            {
                swap(b[i],b[i+1]);
                swap(a[i],a[i+1]);
                swap(c[i],c[i+1]);
            }
        }
    }
}


int find_winner(vector<int>&a,vector<int>&b,vector<int>&c,int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        if(a[i]<=10)
        {
            return c[i];
        }
    }
}

int main()
{   
    int i,t,n,ans;
    cin>>t;
    while(t--)
    {
        cin>>n;
        vector<int>a(n);
        vector<int>b(n);
        vector<int>c(n);
        for(i=0;i<n;i++)
        {   
            cin>>a[i];
            cin>>b[i];
            c[i]=i+1;
        }
        sort_dec_quality(a,b,c,n);
        ans=find_winner(a,b,c,n);
        cout<<ans<<endl;
    }
    
}
