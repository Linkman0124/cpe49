#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main()
{
    string s;
    long long x;

    while(getline(cin,s))
    {
        stringstream ss(s);
        ss>>x;

        if(!getline(cin,s))
        {
            break;
        }

        stringstream ss2(s);

        long long a[1000];
        int n=0;

        while(ss2>>a[n])
        {
            n++;
        }

        long long ans=0;

        for(int i=0;i<n-1;i++)
        {
            ans=ans*x+a[i]*(n-1-i);
        }

        cout<<ans<<"\n";
    }

    return 0;
}