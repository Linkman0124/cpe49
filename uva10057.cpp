#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    int a[1000000];

    while(cin>>n)
    {
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }

        sort(a,a+n);

        int mid1=a[(n-1)/2];
        int mid2=a[n/2];

        int count=0;

        for(int i=0;i<n;i++)
        {
            if(a[i]==mid1||a[i]==mid2)
            {
                count++;
            }
        }

        int ans=mid2-mid1+1;

        cout<<mid1<<" "<<count<<" "<<ans<<"\n";
    }

    return 0;
}