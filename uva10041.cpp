#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int n,m;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>m;
        vector<int> arr(m);
        for(int j=0;j<m;j++)
        {
            cin>>arr[j];
        }
        sort(arr.begin(),arr.end());
        int mid;
        mid=m/2;
        int sum=0;
        for(int j=0;j<m;j++)
        {
            sum+=abs(arr[j]-arr[mid]);
        }
        cout<<sum<<endl;
    }
    return 0;
}