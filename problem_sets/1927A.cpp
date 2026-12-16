#include<bits/stdc++.h>
using namespace std;

void find_smallest_len(string &s,int n,int &st,int &en)
{
    int i;
    st=-1;
    en=-1;
    for(i=0;i<n;i++)
    {
        if(s[i]=='B')
        {
            if(st==-1)
            {
                st=i;
            }
            else
            {
                en=i;
            }
        }
    }
}



int main()
{
    int ans,t,n,st,en;
    string s;
    cin>>t;
    while(t--)
    {
        cin>>n;
        cin>>s;
        find_smallest_len(s,n,st,en);
        if(en==-1)
        {
            if(st==-1)
            {
                cout<<"0"<<endl;
            }
            else
            {
                cout<<"1"<<endl;
            }
        }
        else
        {
            cout<<en-st+1<<endl;
        }
    }
}
