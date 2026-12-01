#include <bits/stdc++.h>
using namespace std;

int main()
{
    int i,n,a,b,m,c;
    cin>>n;
    m=0;
    c=0;
    for(i=1;i<=n;i++)
    {   
        cin>>a>>b;
        if(a>b)
        m++;
        else if(a<b)
        c++;
    }
    if(m>c)
    {
        cout<<"Mishka";
    }
    else if(m<c)
    {
        cout<<"Chris";
    }
    else
    {
        cout<<"Friendship is magic!^^";
    }
}
