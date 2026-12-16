
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double A, epsilon, l, concentration;

    cout << "====================================" << endl;
    cout << "   BEER-LAMBERT LAW CALCULATOR" << endl;
    cout << "====================================" << endl;

    cout << "Enter absorbance: ";
    cin >> A;

    cout << "Enter molar absorptivity: ";
    cin >> epsilon;

    cout << "Enter path length (cm): ";
    cin >> l;

    if (A < 0 || epsilon <= 0 || l <= 0)
    {
        cout << "Invalid input!" << endl;
        return 0;
    }

    concentration = A / (epsilon * l);

    cout << fixed << setprecision(6);

    cout << "\n========== RESULTS ==========" << endl;
    cout << "Absorbance = " << A << endl;
    cout << "Concentration = " << concentration
         << " mol/L" << endl;

    return 0;
}
