#include <bits/stdc++.h>
using namespace std;


int cal_area(int l, int b)
{
    if(2*b>=l)
    {
        return 4*b*b;
    }
    else
    {
        return l*l;
    }
}

int main()
{
    int t,ans,len,bdt,a,b;
    cin>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
        {
            len=a;
            bdt=b;
        }
        else
        {
            len=b;
            bdt=a;
        }
        ans=cal_area(len,bdt);
        cout<<ans<<endl;
    }
    
}
