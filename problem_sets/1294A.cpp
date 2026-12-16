#include <bits/stdc++.h>
using namespace std;

int main()
{   
    int t,a,b,c,n,mini,maxi,midi;
    cin>>t;
    while(t--)
    {
        cin>>a>>b>>c>>n;
        maxi=(a<b)?((b<c)?c:b):((a>c)?a:c);
        mini=(a<b)?((a<c)?a:c):(b<c)?b:c;
        midi=(a>b)?((b>c)?b:(a>c)?c:a):((a>c)?a:(b>c)?c:b);
        n=n-(maxi-mini)-(maxi-midi);
        if(n>=0 && n%3==0)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
        
    }
}
