#include <bits/stdc++.h>
using namespace std;

int main()
{
   int i,min_diff,n;
   int arr[100000];
   cin>>n;
   min_diff=INT_MAX;
   for(i=0;i<n;i++)
   {
       cin>>arr[i];
       if(abs(arr[i])<min_diff)
       {
            min_diff=abs(arr[i]);
            if(min_diff==0)
            break;
           
       }
    }
    cout<<min_diff;
   
}
