#include "tk1.h"
#include <iostream>

using namespace std;

bool input_from_console(vector<int>& data)
{
    int count;

    cout << "Enter count of data: ";
    cin >> count;

    if (!cin || count <= 0) {
        return false;
    }

    data.clear();

    for (int i = 0; i < count; i++) {
        int value;
        cin >> value;

        if (!cin) {
            return false;
        }

        data.push_back(value);
    }

    return true;
}

