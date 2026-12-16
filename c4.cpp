
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string polymer;

    cout << "====================================" << endl;
    cout << "       POLYMER CLASSIFICATION" << endl;
    cout << "====================================" << endl;

    cout << "\nAvailable polymers:" << endl;
    cout << "1. PVC" << endl;
    cout << "2. PMMA" << endl;
    cout << "3. Teflon" << endl;
    cout << "4. Nylon-6" << endl;
    cout << "5. Nylon-6,6" << endl;
    cout << "6. Polyester" << endl;
    cout << "7. Bakelite" << endl;
    cout << "8. Urea-formaldehyde" << endl;
    cout << "9. Buna-N" << endl;
    cout << "10. Buna-S" << endl;

    cout << "\nEnter polymer name: ";
    getline(cin, polymer);

    transform(polymer.begin(), polymer.end(),
              polymer.begin(), ::tolower);

    cout << "\n========== POLYMER DETAILS ==========" << endl;

    if (polymer == "pvc")
    {
        cout << "Name: PVC" << endl;
        cout << "Type: Thermoplastic" << endl;
        cout << "Monomer: Vinyl chloride" << endl;
        cout << "Properties: Strong, chemical resistant and durable." << endl;
        cout << "Applications: Pipes, cables and flooring." << endl;
    }
    else if (polymer == "pmma")
    {
        cout << "Name: PMMA" << endl;
        cout << "Type: Thermoplastic" << endl;
        cout << "Monomer: Methyl methacrylate" << endl;
        cout << "Properties: Transparent and lightweight." << endl;
        cout << "Applications: Lenses, aircraft windows and displays." << endl;
    }
    else if (polymer == "teflon")
    {
        cout << "Name: Teflon (PTFE)" << endl;
        cout << "Type: Thermoplastic" << endl;
        cout << "Monomer: Tetrafluoroethylene" << endl;
        cout << "Properties: Non-stick and chemically resistant." << endl;
        cout << "Applications: Non-stick coatings and electrical insulation." << endl;
    }
    else if (polymer == "nylon-6")
    {
        cout << "Name: Nylon-6" << endl;
        cout << "Type: Thermoplastic" << endl;
        cout << "Monomer: Caprolactam" << endl;
        cout << "Properties: Strong and wear resistant." << endl;
        cout << "Applications: Textiles, ropes and engineering parts." << endl;
    }
    else if (polymer == "nylon-6,6" || polymer == "nylon 6,6")
    {
        cout << "Name: Nylon-6,6" << endl;
        cout << "Type: Thermoplastic" << endl;
        cout << "Monomers: Hexamethylenediamine and adipic acid" << endl;
        cout << "Properties: Strong, tough and abrasion resistant." << endl;
        cout << "Applications: Tyre cords, fabrics and machine parts." << endl;
    }
    else if (polymer == "polyester")
    {
        cout << "Name: Polyester (PET)" << endl;
        cout << "Type: Thermoplastic" << endl;
        cout << "Monomers: Ethylene glycol and terephthalic acid" << endl;
        cout << "Properties: Strong, lightweight and wrinkle resistant." << endl;
        cout << "Applications: Fibres, bottles and packaging." << endl;
    }
    else if (polymer == "bakelite")
    {
        cout << "Name: Bakelite" << endl;
        cout << "Type: Thermosetting" << endl;
        cout << "Monomers: Phenol and formaldehyde" << endl;
        cout << "Properties: Hard, heat resistant and electrical insulator." << endl;
        cout << "Applications: Switches, plugs and utensil handles." << endl;
    }
    else if (polymer == "urea-formaldehyde")
    {
        cout << "Name: Urea-formaldehyde" << endl;
        cout << "Type: Thermosetting" << endl;
        cout << "Monomers: Urea and formaldehyde" << endl;
        cout << "Properties: Hard and good electrical insulator." << endl;
        cout << "Applications: Adhesives, plywood and electrical fittings." << endl;
    }
    else if (polymer == "buna-n")
    {
        cout << "Name: Buna-N" << endl;
        cout << "Type: Elastomer (synthetic rubber)" << endl;
        cout << "Monomers: Butadiene and acrylonitrile" << endl;
        cout << "Properties: Oil and fuel resistant." << endl;
        cout << "Applications: Oil seals, hoses and gaskets." << endl;
    }
    else if (polymer == "buna-s")
    {
        cout << "Name: Buna-S" << endl;
        cout << "Type: Elastomer (synthetic rubber)" << endl;
        cout << "Monomers: Butadiene and styrene" << endl;
        cout << "Properties: Good abrasion resistance." << endl;
        cout << "Applications: Tyres, footwear and conveyor belts." << endl;
    }
    else
    {
        cout << "Polymer not found. Please enter a name from the list." << endl;
    }

    return 0;
}
