#include <iostream>
using namespace std;

int main()
{
    int n;
    int t=1;

    while(cin>>n)
    {
        int a[100];
        bool flag=true;
        int check[20001]={0};

        for(int i=0;i<n;i++)
        {
            cin>>a[i];

            if(a[i]<1)
                flag=false;

            if(i>0&&a[i]<=a[i-1])
                flag=false;
        }

        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                int sum=a[i]+a[j];

                if(check[sum]==1)
                    flag=false;
                else
                    check[sum]=1;
            }
        }

        if(flag)
            cout<<"Case #"<<t<<": It is a B2-Sequence.\n\n";
        else
            cout<<"Case #"<<t<<": It is not a B2-Sequence.\n\n";

        t++;
    }

    return 0;
}