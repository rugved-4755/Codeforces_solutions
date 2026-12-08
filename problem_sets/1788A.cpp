#include <bits/stdc++.h>
using namespace std;

int main()
{
  int t,n,i,n_2,k;
  cin>>t;
  while(t--)
  {   n_2=0;
      k=0;
      cin>>n;
      vector<int>arr(n);
      for(i=0;i<n;i++)
      {
          cin>>arr[i];
          if(arr[i]==2)
          n_2++;
      }
      if(n_2%2==0)
      {
          if(n_2==0)
          {
              cout<<"1"<<endl;
          }
          else
          {
              for(i=0;i<n;i++)
              {
                 if(arr[i]==2)
                 {
                     k++;
                     if(k==n_2/2)
                     {
                         cout<<i+1<<endl;
                         break;
                     }
                 }
              }
          }
      }
      else
      {
          cout<<"-1"<<endl;
      }
  }
}
