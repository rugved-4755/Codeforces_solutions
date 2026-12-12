 #include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,i,j;
    char ch;
    cin>>t;
    while(t--)
    {   
        for(i=0;i<8;i++)
        {
        for(j=0;j<8;j++)
        {
            cin>>ch;
            if(ch!='.')
            {   
                cout<<ch;
            }
            
        }
        }
        cout<<endl;
    }
}
