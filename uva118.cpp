#include <iostream>
using namespace std;

int main()
{
    int a,b,x,y,i;
    char neg;
    string s;
    cin>>a>>b;
    bool scent[60][60]={};
    while(cin>>x>>y>>neg)
    {
        bool lost=false;
        cin>>s;
        for(i=0;i<s.length();i++)
        {
            if(s[i]=='F')
            {
                if(neg=='E')
                {
                    if(x+1>a)
                    {
                        if(scent[x][y])
                        {
                            continue;
                        }
                        scent[x][y]=true;
                        lost=true;
                        break;
                    }
                    x++;
                }
                else if(neg=='W')
                {
                    if(x-1<0)
                    {
                        if(scent[x][y])
                        {
                            continue;
                        }
                        scent[x][y]=true;
                        lost=true;
                        
                        break;
                    }
                    x--;
                }
                else if(neg=='N')
                {
                    if(y+1>b)
                    {
                        if(scent[x][y])
                        {
                            continue;
                        }
                        scent[x][y]=true;
                        lost=true;
                        
                        break;
                    }
                    y++;
                }
                else if(neg=='S')
                {
                    if(y-1<0)
                    {
                        if(scent[x][y])
                        {
                            continue;
                        }
                        scent[x][y]=true;
                        lost=true;
                        break;
                    }
                    y--;
                }
            }
            else if(s[i]=='R')
            {
                if(neg=='E')
                {
                    neg='S';
                }
                else if(neg=='W')
                {
                    neg='N';
                }
                else if(neg=='N')
                {
                    neg='E';
                }
                else if(neg=='S')
                {
                    neg='W';
                }
            }
            else if(s[i]=='L')
            {
                if(neg=='E')
                {
                    neg='N';
                }
                else if(neg=='W')
                {
                    neg='S';
                }
                else if(neg=='N')
                {
                    neg='W';
                }
                else if(neg=='S')
                {
                    neg='E';
                }
            }
        }
        if(lost)
        {
             cout<<x<<" "<<y<<" "<<neg<<" LOST"<<endl;
        }
        else
        {
            cout<<x<<" "<<y<<" "<<neg<<endl;
        }
    }
    return 0;
}