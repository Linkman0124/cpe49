#include <iostream>
using namespace std;

int main()
{
    long long a,b;

    while(cin>>a>>b)
    {
        long long x=a-b;

        if(x<0)
        {
            x=-x;
        }

        cout<<x<<"\n";
    }

    return 0;
}