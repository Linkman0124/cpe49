#include <iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    string week[7]=
    {
        "Saturday","Sunday","Monday","Tuesday",
        "Wednesday","Thursday","Friday"
    };

    while(t--)
    {
        int m,d;
        cin>>m>>d;

        int sum=d-1;

        for(int i=0;i<m-1;i++)
        {
            sum+=month[i];
        }

        cout<<week[sum%7]<<"\n";
    }

    return 0;
}