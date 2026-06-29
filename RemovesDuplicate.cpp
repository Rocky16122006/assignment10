#include <iostream>
#include <set>
using namespace std;

int main()
{
    int arr[] = {10, 20, 20, 30, 30, 40};

    set<int> s(arr, arr + 6);

    for(int x : s)
        cout << x << " ";

    return 0;
}