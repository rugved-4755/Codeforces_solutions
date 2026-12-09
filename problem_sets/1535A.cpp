#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,i,max1,max2;
    int arr[4];
    cin>>t;
    while(t--)
    {   max1=INT_MIN+1;
        max2=INT_MIN;
        for(i=0;i<4;i++)
        {
            cin>>arr[i];
            if(arr[i]>max1)
            {
             max2=max1;
             max1=arr[i];
            }
            else if(arr[i]<max1 && arr[i]>max2)
            {
                max2=arr[i];
            }
        }
        for(i=0;i<3;i++)
        {
            if(arr[i]==max1 || arr[i]==max2)
            {
                if(arr[i]==max1 && arr[i+1]==max2)
                {
                    if(i==1)
                    {
                        cout<<"YES"<<endl;
                    }
                    else
                    {
                        cout<<"NO"<<endl;
                    }
                    break;
                }
                else if(arr[i]==max2 && arr[i+1]==max1)
                {
                    if(i==1)
                    {
                        cout<<"YES"<<endl;
                    }
                    else
                    {
                        cout<<"NO"<<endl;
                    }
                    break;
                }
                else
                {
                    cout<<"YES"<<endl;
                    break;
                }
               
            }
        }
        
    }
}
