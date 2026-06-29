#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s = {10, 20, 20, 30, 30, 40};

    cout << "Count of Distinct Elements = " << s.size();

    return 0;
}