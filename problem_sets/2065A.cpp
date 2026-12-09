#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,x;
    string s;
    cin>>t;
    while(t--)
    {
        cin>>s;
        x=s.length();
        s.pop_back();
        s.pop_back();
        s=s+'i';
        cout<<s<<endl;
    }
}
