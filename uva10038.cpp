#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n;
    int a[3000];
    bool d[3000];

    while(cin >> n)
    {
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        for(int i = 0; i < n; i++)
        {
            d[i] = false;
        }

        bool ok = true;

        for(int i = 1; i < n; i++)
        {
            int x = abs(a[i] - a[i - 1]);

            if(x < 1 || x >= n || d[x])
            {
                ok = false;
            }
            else
            {
                d[x] = true;
            }
        }

        if(ok)
        {
            cout << "Jolly\n";
        }
        else
        {
            cout << "Not jolly\n";
        }
    }

    return 0;
}