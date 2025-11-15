//
//  main.cpp
//  Quiz#2
//
//  Created by Elijah Akumbom on 10/28/25.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    cout << setfill('*');
    cout << setw(60) << " Welcome to the Coffee Shop Order Calculator " << setw (18) << "*" << endl;
    cout << setfill ('*');
    
    int SmallCoffees = 2.25;
    int MediumCoffees = 3.00;
    int LargeCoffees = 3.75;
    double TaxRatePercent = 8.25;
    
    cout << endl;
    
    cout << "Enter of small coffees ordered: ";
    cin >> SmallCoffees;
    cout << "Enter of Medium coffees ordered: ";
    cin >> MediumCoffees;
    cout << "Enter of Large coffees ordered: ";
    cin >> LargeCoffees;
    
    cout << "Enter Tax Rate: %";
    cin >> TaxRatePercent;
    
    double Subtotal = (SmallCoffees * 2.25) + (MediumCoffees * 3.00) + (LargeCoffees * 3.75);
    double TaxAmount = (TaxRatePercent / 100) * Subtotal;
    double Total = Subtotal + TaxAmount;
    setprecision(2);
    
    cout << endl;
    
    cout << setfill('=');
    cout << setw(35) << " COFFEE ORDER RECEIPT " << setw(18) << "=" << endl;
    cout << setfill ('=') << endl;
    
    cout << "Small Coffes: " << SmallCoffees << endl;
    cout << "Medium Coffes: " << MediumCoffees << endl;
    cout << "Large Coffes: " << LargeCoffees << endl;

    cout << setfill('-') << setw(45) << "-" << endl;
    
    cout << "Subtotal:    $" << Subtotal << endl;
    cout << "Tax (8.25%): $" << fixed << setprecision(2) << TaxAmount << endl;
    
    cout << setfill('=') << setw(45) << "=" << endl;
        
    cout << setw(20) << setfill('.') << left << "Total:" << "$" << fixed <<
    setprecision(2) << Total << endl;

    cout << setw(10) << setfill('~') << left <<"Thank you for supporting local coffee!" << endl;

    return 0;
}
