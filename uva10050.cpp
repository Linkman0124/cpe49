#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int n,m,p,a;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>m;//天數
        cin>>p;//有幾個政黨
        vector<int> arr(m+1,0);
        for(int j=0;j<p;j++)
        {
            cin>>a;//罷工週期
            for(int k=1;k<=m;k++)
            {
                if(k%a==0&&arr[k]<1&&(k+1)%7!=0&&k%7!=0)
                {
                    arr[k]++;
                }
            }
        }
        int sum=0;
        for(int j=1;j<=m;j++)
        {
            if(arr[j]>0)
            {
                sum++;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}