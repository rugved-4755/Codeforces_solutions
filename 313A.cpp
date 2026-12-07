#include <bits/stdc++.h>
using namespace std;

int main()
{   int x;
    char temp;
    string n;
    cin>>n;
    x=n.length();
    if(n[0]!='-')
    {
        cout<<n;
    }
    else
    {
        if(n[x-2]<=n[x-1])
        n.pop_back();
        else
        {
            temp=n[x-1];
            n.pop_back();
            n.pop_back();
            n.push_back(temp);
            if(n=="-0")
            n='0';
        }
        cout<<n;
    }
}
