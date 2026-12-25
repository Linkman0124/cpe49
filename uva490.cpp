#include <bits/stdc++.h>
using namespace std;

int main()
{
    int i,max;
    string s[200];
    i=0;
    max=0;
    while(getline(cin,s[i]))
    {
        if(s[i].length()>max)
        {
            max=s[i].length();
        }
        i++;
    }
    for(int j=0;j<max;j++)
    {
        for(int k=i-1;k>=0;k--)
        {
            if(s[k].length()>j)
            {
                cout<<s[k][j];
            }
        }
        cout<<"\n";
    }
    return 0;
}