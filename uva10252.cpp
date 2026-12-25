#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string common(string a, string b)
{
    string ans = "";

    for(char c = 'a'; c <= 'z'; c++)
    {
        int x = 0, y = 0;

        for(int i = 0; i < a.size(); i++)
        {
            if(a[i] == c)
            {
                x++;
            }
        }

        for(int i = 0; i < b.size(); i++)
        {
            if(b[i] == c)
            {
                y++;
            }
        }

        int times = min(x, y);

        for(int i = 0; i < times; i++)
        {
            ans += c;
        }
    }

    return ans;
}

int main()
{
    string a, b;

    while(getline(cin, a) && getline(cin, b))
    {
        cout << common(a, b) << endl;
    }

    return 0;
}
