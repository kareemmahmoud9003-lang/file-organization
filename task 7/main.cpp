#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string names[] = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    int size = 4;

    sort(names, names + size);

    cout << "Students names in ascending order:" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << names[i] << endl;
    }

    return 0;
}
