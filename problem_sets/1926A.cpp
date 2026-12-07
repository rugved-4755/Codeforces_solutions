#include <bits/stdc++.h>
using namespace std;


int main()
{ string s;
  int t,n_A,i;
  cin>>t;
  while(t--)
  {   n_A=0;
      cin>>s;
      for(i=0;i<5;i++)
      {
          if(s[i]=='A')
          n_A++;
      }
      if(n_A>=3)
      {
          cout<<"A"<<endl;
      }
      else
      {
          cout<<"B"<<endl;
      }
  }
}
