#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int num[n];

    cout << "User Input: ";
    for (int i = 0; i < n; i++)
    {
        cin >> num[i];
    }
    cout << "\n";

    sort(num, num+n); // Main Line

    cout<< "Num = [ ";
    for (int i = 0; i < n; i++)
    {
        cout << num[i] << " ";
    }
    cout << "]\n";
    return 0;
}