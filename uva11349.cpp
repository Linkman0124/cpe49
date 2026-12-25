#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t,n;
    char c;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        cin>>c>>c>>n;
        vector<vector<long long>> arr(n,vector<long long>(n));
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n;k++)
            {
                cin>>arr[j][k];
            }
        }
        
        bool s=true;
        
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n;k++)
            {
                if(arr[j][k]!=arr[n-j-1][n-k-1])
                {
                    s=false;
                }
                if(arr[j][k]<0)
                {
                    s=false;
                }
            }
        }
        
        if(s)
        {
            cout<<"Test #"<<i+1<<": Symmetric.\n";
        }
        else
        {
            cout<<"Test #"<<i+1<<": Non-symmetric.\n";
        }
    }

    return 0;
}