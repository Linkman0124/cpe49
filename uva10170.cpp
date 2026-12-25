#include <iostream>
using namespace std;

int main()
{
    long long S,D,i,sum;
    while(cin>>S>>D)
    {
        sum=0;
        for(i=S;sum<D;i++)
        {
            sum=sum+i;
        }
        cout<<i-1<<"\n";
    }
    return 0;
}