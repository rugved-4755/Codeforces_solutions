#include <bits/stdc++.h>
using namespace std;
int main()
{   
    int h,ans,m,t;
    cin>>t;
    while(t--)
    {
        cin>>h>>m;
        h=23-h;
        m=60-m;
        if(m==60)
        {
            h=h+1;
            m=0;
        }
        ans=60*h+m;
        cout<<ans<<endl;
    }
    
}
