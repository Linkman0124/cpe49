#include <iostream>
#include <string>
#include <map>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cin>>n;

    string s;
    getline(cin,s);

    for(int k=0;k<n;k++)
    {
        map<string,int> a;
        int total=0;

        while(getline(cin,s)&&s=="")
        {
        }

        if(cin)
        {
            do
            {
                a[s]++;
                total++;
            }
            while(getline(cin,s)&&s!="");
        }

        for(auto i=a.begin();i!=a.end();i++)
        {
            double ans;
            ans=(double)i->second/total*100;

            cout<<i->first<<" ";
            cout<<fixed<<setprecision(4)<<ans<<"\n";
        }

        if(k!=n-1)
        {
            cout<<"\n";
        }
    }

    return 0;
}