#include <iostream>
using namespace std;

int main()
{
    int a,b,c,i,j,n,t,sum;
    cin>>n;
    for(i=0;i<n;i++)
    {
        sum=0;
        cin>>a;
        cin>>b;
        for(j=a;j<=b;j++)
        {
            if(j%2!=0)
            {
                sum+=j;
            }
        }
        cout<<"Case "<<i+1<<": "<<sum<<"\n";
    }
    return 0;
}