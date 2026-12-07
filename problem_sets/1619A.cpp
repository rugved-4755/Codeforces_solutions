#include <bits/stdc++.h>
using namespace std;

int main()
{   int t,x,flag,i;
    string s;
    cin>>t;
    while(t--)
    {   flag=1;
        cin>>s;
        x=s.length();
        if(x%2==0)
        {
            for(i=0;i<x/2;i++)
            {
                if(s[i]!=s[i+x/2])
                {
                    flag=0;
                    break;
                }
            }
            if(flag==0)
            {
                cout<<"NO"<<endl;
            }
            else
            {
                cout<<"YES"<<endl;
            }
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
}
