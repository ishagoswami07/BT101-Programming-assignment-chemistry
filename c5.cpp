
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int Z;
    string elements[] = {
        "Hydrogen", "Helium", "Lithium", "Beryllium",
        "Boron", "Carbon", "Nitrogen", "Oxygen",
        "Fluorine", "Neon", "Sodium", "Magnesium",
        "Aluminium", "Silicon", "Phosphorus", "Sulphur",
        "Chlorine", "Argon", "Potassium", "Calcium"
    };

    string configurations[] = {
        "1s1", "1s2", "1s2 2s1", "1s2 2s2",
        "1s2 2s2 2p1", "1s2 2s2 2p2",
        "1s2 2s2 2p3", "1s2 2s2 2p4",
        "1s2 2s2 2p5", "1s2 2s2 2p6",
        "1s2 2s2 2p6 3s1", "1s2 2s2 2p6 3s2",
        "1s2 2s2 2p6 3s2 3p1",
        "1s2 2s2 2p6 3s2 3p2",
        "1s2 2s2 2p6 3s2 3p3",
        "1s2 2s2 2p6 3s2 3p4",
        "1s2 2s2 2p6 3s2 3p5",
        "1s2 2s2 2p6 3s2 3p6",
        "1s2 2s2 2p6 3s2 3p6 4s1",
        "1s2 2s2 2p6 3s2 3p6 4s2"
    };

    int valence[] = {
        1, 2, 1, 2, 3, 4, 5, 6, 7, 8,
        1, 2, 3, 4, 5, 6, 7, 8, 1, 2
    };

    cout << "====================================" << endl;
    cout << " ELECTRONIC CONFIGURATION FINDER" << endl;
    cout << "====================================" << endl;

    cout << "Enter atomic number (1-20): ";
    cin >> Z;

    if (Z < 1 || Z > 20)
    {
        cout << "Invalid atomic number!" << endl;
        return 0;
    }

    int period;

    if (Z <= 2)
        period = 1;
    else if (Z <= 10)
        period = 2;
    else
        period = 3;

    if (Z >= 19)
        period = 4;

    cout << "\nElement: " << elements[Z - 1] << endl;
    cout << "Atomic Number: " << Z << endl;
    cout << "Electronic Configuration: "
         << configurations[Z - 1] << endl;
    cout << "Period: " << period << endl;
    cout << "Valence Electrons: " << valence[Z - 1] << endl;

    if (Z == 2 || Z == 10 || Z == 18)
        cout << "Block: p-block (Helium is an s-block element)" << endl;
    else if (Z == 1 || Z == 3 || Z == 4 ||
             Z == 11 || Z == 12 || Z == 19 || Z == 20)
        cout << "Block: s-block" << endl;
    else
        cout << "Block: p-block" << endl;

    if (Z == 2 || Z == 10 || Z == 18)
        cout << "Classification: Noble gas" << endl;
    else
        cout << "Classification: Representative element" << endl;

    return 0;
}
