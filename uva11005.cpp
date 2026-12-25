#include <iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int k=1;k<=t;k++)
    {
        int cost[36];

        for(int i=0;i<36;i++)
        {
            cin>>cost[i];
        }

        int q;
        cin>>q;

        if(k>1)
            cout<<"\n";

        cout<<"Case "<<k<<":\n";

        while(q--)
        {
            int n;
            cin>>n;

            int ans[37];
            int minCost=999999999;

            for(int i=2;i<=36;i++)
            {
                int temp=n;
                int sum=0;

                if(temp==0)
                    sum=cost[0];

                while(temp>0)
                {
                    int r=temp%i;
                    sum+=cost[r];
                    temp/=i;
                }

                ans[i]=sum;

                if(sum<minCost)
                    minCost=sum;
            }

            cout<<"Cheapest base(s) for number "<<n<<":";

            for(int i=2;i<=36;i++)
            {
                if(ans[i]==minCost)
                    cout<<" "<<i;
            }

            cout<<"\n";
        }
    }

    return 0;
}