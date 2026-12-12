 #include <bits/stdc++.h>
using namespace std;

int main()
{
    int i,t,n,j;
    cin>>t;
    char temp;
    while(t--)
    {   
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            for(j=0;j<4;j++)
            {
                cin>>temp;
                if(temp=='#')
                {
                    arr[i]=(j+1);
                }
            }
        }
        for(i=n-1;i>=0;i--)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
}
