#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    string s;
    int unit,tens;
    while(t--)
    {
        cin>>s;
        if(s[0]=='0' && s[1]=='0')
        {
            s[0]='1';
            s[1]='2';
            s=s+" AM";
        }
        else if(s[0]=='1' && s[1]=='2')
        {
            s=s+" PM";
        }
        else if((s[0]=='1' && s[1]>'2') || s[0]=='2')
        {
            tens=s[0]-'0';
            unit=s[1]-'0';
            // cout<<tens<<" "<<unit<<endl;
            tens=10*tens+unit;
            tens=tens-12;
            // cout<<tens<<endl;
            s[0]=tens/10+'0';
            s[1]=tens%10+'0';
            s=s+" PM";
        }
        else
        {
            s=s+" AM";
        }
        cout<<s<<endl;
    }
}
