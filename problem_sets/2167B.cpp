#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n;
    string s1,s2;
    cin>>t;
    while(t--)
    {   cin>>n;
        cin>>s1>>s2;
        sort(s1.begin(),s1.end());
        sort(s2.begin(),s2.end());
        if(s1==s2)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
}
