#include <iostream>
#include <utility>
using namespace std;

int main()
{
    pair<int, string> student = {101, "Lalit"};

    cout << student.first << endl;
    cout << student.second;

    return 0;
}