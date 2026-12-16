
#include <iostream>
using namespace std;

int main()
{
    double peak;

    cout << "====================================" << endl;
    cout << " IR FUNCTIONAL GROUP IDENTIFIER" << endl;
    cout << "====================================" << endl;

    cout << "Enter IR peak value (cm^-1): ";
    cin >> peak;

    if (peak <= 0)
    {
        cout << "Invalid peak value!" << endl;
        return 0;
    }

    cout << "\n========== RESULT ==========" << endl;

    if (peak >= 1680 && peak <= 1720)
    {
        cout << "Functional Group: C=O" << endl;
        cout << "Name: Carbonyl Group" << endl;
    }
    else if (peak >= 3200 && peak <= 3600)
    {
        cout << "Functional Group: O-H" << endl;
        cout << "Name: Hydroxyl Group" << endl;
    }
    else if (peak >= 2850 && peak <= 3000)
    {
        cout << "Functional Group: C-H" << endl;
        cout << "Name: C-H Bond" << endl;
    }
    else
    {
        cout << "No matching functional group in the given ranges." << endl;
    }

    return 0;
}
