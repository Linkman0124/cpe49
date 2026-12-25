#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    int s;
    cin>>s;

    for(int k=0;k<s;k++)
    {
        int n;
        int i;
        double p;
        double q;
        double ans;

        cin>>n>>p>>i;

        q=1-p;

        if(p==0)
        {
            ans=0;
        }
        else
        {
            ans=(p*pow(q,i-1))/(1-pow(q,n));
        }

        cout<<fixed<<setprecision(4)<<ans<<"\n";
    }

    return 0;
}