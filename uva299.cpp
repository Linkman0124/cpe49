#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin>>n;
    for(int k=0;k<n;k++)
    {
        int t;
        cin>>t;
        vector<int> arr(t);
        for(int i=0;i<t;i++)
        {
            cin>>arr[i];
        }
        int times=0;
        for(int i=t-1;i>0;i--)
        {
            for(int j=0;j<i;j++)
            {
                if(arr[j]>arr[j+1])
                {
                    swap(arr[j],arr[j+1]);
                    times++;
                }
            }
        }
        cout<<"Optimal train swapping takes "<<times<<" swaps.\n";
    }
    

    return 0;
}