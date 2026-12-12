#include <bits/stdc++.h>
using namespace std;

double find_D(double a,double b,double c)
{
    double D;
    D=pow(b,2)-4*a*c;
    return D;
}


int main()
{   
    double a,b,c,D,ans1,ans2;
    cin>>a>>b>>c;
    cout << fixed << setprecision(6);
    if(a!=0)
    {
        D=find_D(a,b,c);
        if(D>0)
        {   D=pow(D,0.5);
            ans1=((-b)+D)/(2*a);
            ans2=((-b)-D)/(2*a);
            if(ans1<ans2)
            swap(ans1,ans2);
            cout<<"2"<<endl<<ans2<<endl<<ans1;
        }
        else if(D==0)
        {
            ans1=-b/(2*a);
            cout<<"1"<<endl<<ans1;
        }
        else
        {
            cout<<"0";
        }
    }
    else
    {
        if(b!=0)
        {
            ans1=(-c)/b;
            cout<<"1"<<endl<<ans1;
        }
        else
        {
            if(c!=0)
            {
                cout<<"0";
            }
            else
            {
                cout<<"-1";
            }
        }
    }
}
