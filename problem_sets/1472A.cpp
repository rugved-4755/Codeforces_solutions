#include <bits/stdc++.h>
using namespace std;

long long find_2_factor(int w,int h)
{
    long long mul,ans;
    mul=w*h;
    ans=0;
    while(mul%2==0)
    {
        ans++;
        mul=mul/2;
    }
    ans=pow(2,ans);
    return ans;
}

int main()
{
    int t,w,h;
    long long ans,mul,n;
    cin>>t;
    while(t--)
    {   
        cin>>w>>h>>n;
        if(w%2==1 && h%2==1)
        {
            if(n==1)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
        else
        {
            ans=find_2_factor(w,h);
            if(ans>=n)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
    }
}
