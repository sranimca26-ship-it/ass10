
#include <iostream>
#include <unordered_set>
using namespace std;

int main()
{
    int n, m;
    int a[100], b[100];

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter first array: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter second array: ";
    for(int i = 0; i < m; i++)
        cin >> b[i];

    unordered_set<int> s;

    for(int i = 0; i < n; i++)
        s.insert(a[i]);

    cout << "Common elements: ";

    unordered_set<int> printed;

    for(int i = 0; i < m; i++)
    {
        if(s.find(b[i]) != s.end() &&
           printed.find(b[i]) == printed.end())
        {
            cout << b[i] << " ";
            printed.insert(b[i]);
        }
    }

    return 0;
}

