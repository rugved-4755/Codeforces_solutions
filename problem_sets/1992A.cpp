#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,a,b,c,i,mini,midi,maxi,temp;
    cin>>t;
    while(t--)
    {
        cin>>a>>b>>c;
        mini=(a<b)?((a<c)?a:c):((b<c)?b:c);
        maxi=(a>b)?((a>c)?a:c):((b>c)?b:c);
        midi=(a>b)?((b>c)?b:(a>c)?c:a):((a>c)?a:(b>c)?c:b);
        // cout<<mini<<" "<<midi<<" "<<maxi<<endl;
        for(i=1;i<=5;i++)
        {
            mini++;
            if(mini>midi)
            {
                if(mini>maxi)
                {   temp=mini;
                    mini=midi;
                    midi=maxi;
                    maxi=temp;
                }
                else
                {
                    temp=mini;
                    mini=midi;
                    midi=temp;
                }
            }
            // cout<<mini<<" "<<midi<<" "<<maxi<<endl;
        }
        cout<<mini*midi*maxi<<endl;
    }
}
