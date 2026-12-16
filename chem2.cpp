
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double volume;
    double calciumHardness;
    double magnesiumHardness;
    double lime;
    double soda;
    double total;

    cout << "====================================" << endl;
    cout << "   LIME-SODA SOFTENING CALCULATOR" << endl;
    cout << "====================================" << endl;

    cout << "Enter volume of water (in litres): ";
    cin >> volume;

    cout << "Enter calcium hardness (mg/L as CaCO3): ";
    cin >> calciumHardness;

    cout << "Enter magnesium hardness (mg/L as CaCO3): ";
    cin >> magnesiumHardness;

    if (volume <= 0 || calciumHardness < 0 || magnesiumHardness < 0)
    {
        cout << "Invalid input!" << endl;
        return 0;
    }

    // Simplified theoretical calculation
    lime = (74.09 / 100.09) * magnesiumHardness * volume / 1000;
    soda = (105.99 / 100.09) * calciumHardness * volume / 1000;

    total = lime + soda;

    cout << fixed << setprecision(2);

    cout << "\nRESULTS" << endl;
    cout << "Lime required = " << lime << " grams" << endl;
    cout << "Soda required = " << soda << " grams" << endl;
    cout << "Total chemicals required = " << total << " grams" << endl;

    return 0;
}
