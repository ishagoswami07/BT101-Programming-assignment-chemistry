
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double v40, v100;
    double ratio, VI;
    double flash, fire;
    double cloud, pour;

    cout << "====================================" << endl;
    cout << "    LUBRICANT PROPERTY CALCULATOR" << endl;
    cout << "====================================" << endl;

    cout << "Enter viscosity at 40 degree C (cSt): ";
    cin >> v40;

    cout << "Enter viscosity at 100 degree C (cSt): ";
    cin >> v100;

    if (v40 <= 0 || v100 <= 0)
    {
        cout << "Invalid viscosity values!" << endl;
        return 0;
    }

    ratio = v40 / v100;

    // Simplified educational estimate, not a standard VI calculation
    VI = (1 - (ratio - 1) / (ratio + 1)) * 100;

    cout << "\nEnter flash point (degree C): ";
    cin >> flash;

    cout << "Enter fire point (degree C): ";
    cin >> fire;

    cout << "Enter cloud point (degree C): ";
    cin >> cloud;

    cout << "Enter pour point (degree C): ";
    cin >> pour;

    cout << fixed << setprecision(2);

    cout << "\n========== RESULTS ==========" << endl;

    cout << "Viscosity Ratio = " << ratio << endl;
    cout << "Estimated VI indicator = " << VI << endl;

    if (fire > flash)
        cout << "Fire point is greater than flash point." << endl;
    else
        cout << "Invalid: Fire point should be greater than flash point." << endl;

    cout << "Cloud Point = " << cloud << " degree C" << endl;
    cout << "Pour Point = " << pour << " degree C" << endl;

    return 0;
}
