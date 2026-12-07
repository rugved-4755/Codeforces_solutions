#include <bits/stdc++.h>
using namespace std;

int main()
{   int i,n,prod,ans;
    cin>>n;
    for(i=1;i<=38;i++)
    {
        prod=(i*(i+1)*(i+2))/6;
        if(prod==n)
        {
            ans=i;
            break;
        }
        else if(prod>n)
        {   ans=i-1;
            break;
        }
    }
    
    cout<<ans;
}
