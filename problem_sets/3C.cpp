#include<bits/stdc++.h>
using namespace std;

bool check_win(char grid[][3],char ch,int cross,int nought)
{
    if(ch=='X')
    {
        if(cross<3)
        {
            return false;
        }
        else
        {   //row check
            for(int i=0;i<3;i++)
            {
                    
                if (grid[i][0] == grid[i][1] && grid[i][1] == grid[i][2] && grid[i][2] == ch)
                {
                    return true;
                }
                
            }
            
            //col check
            for(int j=0;j<3;j++)
            {
                if(grid[0][j] == grid[1][j] && grid[1][j] == grid[2][j] && grid[2][j] == ch)
                {
                    return true;
                }
            }
            
            //diagonal check
            if(grid[0][0]==grid[1][1] && grid[1][1]==grid[2][2] && grid[2][2]==ch)
            {
                return true;
            }
            else if(grid[0][2]==grid[1][1] && grid[1][1]==grid[2][0] && grid[2][0]==ch)
            {
                return true;
            }
                
            return false;
        }
    }
    else //ch=='0'
    {
        if(nought<3)
        {
            return false;
        }
        else
        {   //row check
            for(int i=0;i<3;i++)
            {
                    
                if (grid[i][0] == grid[i][1] && grid[i][1] == grid[i][2] && grid[i][2] == ch)
                {
                    return true;
                }
                
            }
            
            //col check
            for(int j=0;j<3;j++)
            {
                if(grid[0][j] == grid[1][j] && grid[1][j] == grid[2][j] && grid[2][j] == ch)
                {
                    return true;
                }
            }
            
            //diagonal check
            if(grid[0][0]==grid[1][1] && grid[1][1]==grid[2][2] && grid[2][2]==ch)
            {
                return true;
            }
            else if(grid[0][2]==grid[1][1] && grid[1][1]==grid[2][0] && grid[2][0]==ch)
            {
                return true;
            }
                
            return false;
        }
    }
}




int main()
{
    char grid[3][3];
    int cross=0;
    int nought=0;
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cin>>grid[i][j];
            if(grid[i][j]=='X')
            {
                cross++;
            }
            else if(grid[i][j]=='0')
            {
                nought++;
            }
        }
    }
    if( (check_win(grid,'0',cross,nought))&&check_win(grid,'X',cross,nought)  || (abs(cross-nought)>1 || nought>cross))
    {
        cout<<"illegal";
    }
    else
    {
        if(nought==cross)
        {
            if(check_win(grid,'X',cross,nought))
            {
                cout<<"illegal";
            }
            else if(check_win(grid,'0',cross,nought))
            {
                cout<<"the second player won";
            }
            else
            {
                cout<<"first";
            }
        }
        else   //cross-nought==1
        {
            if(check_win(grid,'0',cross,nought))
            {
                cout<<"illegal";
            }
            else if(check_win(grid,'X',cross,nought))
            {
                cout<<"the first player won";
            }
            else if(cross==5)
            {
                cout<<"draw";
            }
            else
            {
                cout<<"second";
            }
        }
    }
}
