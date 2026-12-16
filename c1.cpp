
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double S, V, M;
    double hardness;
    double temporary, permanent;
    double total;
    double tempPercent, permPercent;

    cout << "====================================" << endl;
    cout << "     WATER HARDNESS CALCULATOR" << endl;
    cout << "====================================" << endl;

    cout << "Enter volume of water sample (mL): ";
    cin >> S;

    cout << "Enter volume of EDTA consumed (mL): ";
    cin >> V;

    cout << "Enter molarity of EDTA: ";
    cin >> M;

    if (S <= 0 || V < 0 || M < 0)
    {
        cout << "Invalid input!" << endl;
        return 0;
    }

    hardness = (V * M * 100000) / S;

    cout << fixed << setprecision(2);

    cout << "\nTotal Hardness = "
         << hardness << " mg/L as CaCO3" << endl;

    if (hardness <= 60)
        cout << "Water Category: Soft Water" << endl;
    else if (hardness <= 120)
        cout << "Water Category: Moderately Hard Water" << endl;
    else if (hardness <= 180)
        cout << "Water Category: Hard Water" << endl;
    else
        cout << "Water Category: Very Hard Water" << endl;

    cout << "\nTEMPORARY AND PERMANENT HARDNESS" << endl;

    cout << "Enter temporary hardness: ";
    cin >> temporary;

    cout << "Enter permanent hardness: ";
    cin >> permanent;

    if (temporary < 0 || permanent < 0)
    {
        cout << "Invalid hardness values!" << endl;
        return 0;
    }

    total = temporary + permanent;

    if (total > 0)
    {
        tempPercent = (temporary / total) * 100;
        permPercent = (permanent / total) * 100;

        cout << "Temporary Hardness = "
             << tempPercent << "%" << endl;

        cout << "Permanent Hardness = "
             << permPercent << "%" << endl;
    }
    else
    {
        cout << "Percentage cannot be calculated." << endl;
    }

    return 0;
}
