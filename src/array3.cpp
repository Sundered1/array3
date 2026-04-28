#include <iostream>
#include <vector>

#include "tk1.h"
#include "tk2.h"
#include "tk3.h"
#include "tk4.h"
#include "tk5.h"

using namespace std;

template <class T>
void print(const vector<T>& data)
{
    for (const T& value : data) {
        cout << value << " ";
    }

    cout << endl;
}

int main()
{
    vector<int> inputData;
    vector<double> outputData;

    if (!input_from_console(inputData)) {
        cout << "Error of input integer data!" << endl;
        return 1;
    }

    cout << "Input data:" << endl;
    print(inputData);

    int minValue = 0;
    int maxValue = 0;

    get_min_max(inputData, &minValue, &maxValue);

    cout << "Min = " << minValue << ", Max = " << maxValue << endl;

    cout << "Output data (div avg):" << endl;
    get_div_avg(inputData, outputData);
    print(outputData);

    cout << "Output data (mult avg):" << endl;
    get_mult_avg(inputData, outputData);
    print(outputData);

    cout << "Output data (sqrt):" << endl;
    get_sqrt(inputData, outputData);
    print(outputData);

    return 0;
}

