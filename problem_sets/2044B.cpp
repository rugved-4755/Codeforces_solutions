#include<bits/stdc++.h>
using namespace std;

string fix(string s)
{
    int i,x;
    x=s.length();
    for(i=x-1;i>=0;i--)
    {
        if(s[i]=='p')
        {
            s[i]='q';
        }
        else if(s[i]=='q')
        {
            s[i]='p';
        }
    }
    reverse(s.begin(),s.end());
    return s;
}

int main()
{
    int t;
    string s;
    cin>>t;
    while(t--)
    {
        cin>>s;
        s=fix(s);
        cout<<s<<endl;
    }
}
