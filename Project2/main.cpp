#include <iostream>

using namespace std;

int main()
{
    int n;

    cout << "Enter array size: ";
    cin >> n;

    int* arr = new int[n];

    cout << "Enter elements:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    bool found = false;

    cout << "Duplicates: ";

    for (int i = 0; i < n; i++)
    {
        bool alreadyPrinted = false;


        for (int k = 0; k < i; k++)
        {
            if (arr[i] == arr[k])
            {
                alreadyPrinted = true;
            }
        }

        if (alreadyPrinted)
        {
            continue;
        }

        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                cout << arr[i] << " ";
                found = true;
                break;
            }
        }
    }

    if (!found)
    {
        cout << "No duplicates";
    }

    delete[] arr;

    return 0;
}