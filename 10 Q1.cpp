
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int n, a[100];

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
        cin >> a[i];

    unordered_map<int, int> mp;

    // Count frequency
    for(int i = 0; i < n; i++)
    {
        mp[a[i]]++;
    }

    // Find first non-repeating element
    for(int i = 0; i < n; i++)
    {
        if(mp[a[i]] == 1)
        {
            cout << "First non-repeating element: "
                 << a[i];
            return 0;
        }
    }

    cout << "No non-repeating element";

    return 0;
}

