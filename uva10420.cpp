#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

int main()
{
    int n;
    string s,c;
    cin>>n;
    map<string,int> arr;
    getline(cin,s);
    for(int i=0;i<n;i++)
    {
        cin>>c;
        getline(cin,s);
        arr[c]++;
    }
    for(auto it=arr.begin();it!=arr.end();it++)
    {
        cout<<it->first<<" "<<it->second<<endl;
    }
    return 0;
}