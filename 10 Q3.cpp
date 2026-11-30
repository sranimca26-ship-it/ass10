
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

    for(int i = 0; i < n; i++)
    {
        mp[a[i]]++;
    }

    cout << "Frequency:\n";

    for(auto it : mp)
    {
        cout << it.first << " -> "
             << it.second << " times" << endl;
    }

    return 0;
}

