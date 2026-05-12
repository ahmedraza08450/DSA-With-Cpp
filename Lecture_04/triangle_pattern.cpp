#include <iostream>
using namespace std;

int main()
{
    // int m = 4;
    // for (int i = 0; i < m; i++)
    // {
    //     char ch = 'A' + i;
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         cout << ch;
    //     }
    //     cout << endl;
    // }
    // int n = 4;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         cout << (i + 1) << " ";
    //     }
    //     cout << endl;
    // }
    int o = 4;
    for (int i = 0; i < o; i++)
    {
        for (int j = 1; j <= i + 1; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}