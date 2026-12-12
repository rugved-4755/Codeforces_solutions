 #include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,x,ans;
    cin>>t;
    while(t--)
    {
        cin>>n>>x;
        if(n==1 || n==2)
        {
            ans=1;
        }
        else
        {
            n=n-2;
            if(n%x==0)
            {
                ans=1+n/x;
            }
            else
            {
                ans=2+n/x;
            }
        }
        cout<<ans<<endl;
    }
}
