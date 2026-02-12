#include <iostream>

using namespace std;

int main() {
    //Define Constants
        const double Tank_Size = 20.0; // gallons
        const double Town_MPG = 23.5; // Town miles per gallon
        const double Highway_MPG = 28.9; // Highway miles per gallon

    //Calculations 
        double townDistance = Tank_Size * Town_MPG;
        double highwayDistance = Tank_Size * Highway_MPG;

    //Results
        cout << "Distance Per Tank of Gas Report" << endl;
        cout << "_______________________________" << endl;
        cout << "In town:     " << townDistance << " miles" << endl;
        cout << "On Highway:  " << highwayDistance << " miles" << endl;
}
