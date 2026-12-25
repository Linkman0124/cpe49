#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;


int main()
{
    int t,m,n,q;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        cin>>m>>n>>q;
        char arr[m][n];
        for(int j=0;j<m;j++)
        {
            for(int k=0;k<n;k++)
            {
                cin>>arr[j][k];
            }
        }
        cout<<m<<" "<<n<<" "<<q<<endl;
        for(int j=0;j<q;j++)
        {
            int x,y;
            bool b=true;
            cin>>x>>y;
            char c=arr[x][y];
            //cout<<c<<endl;
            int ans=1;
            int p=2;
            x--;
            y--;
            while(x>=0&&y>=0&&x+p<m&&y+p<n&&b)
            {
                for(int k=x;k<=x+p;k++)
                {
                    for(int g=y;g<=y+p;g++)
                    {
                        if(arr[k][g]!=c)
                        {
                            b=false;
                        }
                    }
                }
                if(!b)
                {
                    break;
                }
                ans+=2;
                x--;
                y--;
                p+=2;
            }
            
            cout<<ans<<endl;
        }
    }
    return 0;
}