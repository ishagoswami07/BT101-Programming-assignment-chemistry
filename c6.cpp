
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double wavelength, wavelengthMetres;
    double frequency, wavenumber;

    const double c = 3.0e8;

    cout << "====================================" << endl;
    cout << " WAVELENGTH TO FREQUENCY CONVERTER" << endl;
    cout << "====================================" << endl;

    cout << "Enter wavelength in micrometres (um): ";
    cin >> wavelength;

    if (wavelength <= 0)
    {
        cout << "Invalid wavelength!" << endl;
        return 0;
    }

    // Convert micrometres into metres
    wavelengthMetres = wavelength * 1e-6;

    // Calculate frequency in Hz
    frequency = c / wavelengthMetres;

    // Calculate wavenumber in cm^-1
    wavenumber = 1.0 / (wavelength * 1e-4);

    cout << fixed << setprecision(2);

    cout << "\n========== RESULTS ==========" << endl;
    cout << "Wavelength = " << wavelength << " um" << endl;
    cout << scientific;
    cout << "Frequency = " << frequency << " Hz" << endl;
    cout << fixed;
    cout << "Wavenumber = " << wavenumber << " cm^-1" << endl;

    return 0;
}