#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    bool b=true;
    while(getline(cin,s))
    {
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='"'&&b)
            {
                cout<<"``";
                b=false;
            }
            else if(s[i]=='"')
            {
                cout<<"''";
                b=true;
            }
            else
            {
                cout<<s[i];
            }
        }
        cout<<"\n";
    }

    return 0;
}