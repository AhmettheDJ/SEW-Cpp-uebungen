#include <iostream>
#include <iomanip>
using namespace std;
// Funktion zur Berechnung und Ausgabe der Zweierpotenzen
// 'exponentLimit' ist das 'number' aus der Aufgabenstellung (z.B. 10)

void poweroftwo(int exponentlimit){

  // Variable, die das Ergebnis von 2^i speichert. 
    // Wir verwenden 'long long', um auch große Potenzen sicher speichern zu können.
  
    long long powerValue = 1;

    cout << "------- zweierpotenzen bis 2 hoch ---------" << exponentlimit << " ---" << endl;
  
  // Schleife von i = 0 (für 2^0) bis i = exponentLimit
    for (int i = 0; i < exponentlimit; i++)
    {
      cout << "2 hoch" << setw(2) << i << " = " << setw(10) << powerValue << endl;
   // Die nächste Potenz berechnen (außer im letzten Durchlauf, sonst rechnen wir unnötig)
        if (i < exponentlimit) {
            powerValue *= 2; // Das ist dasselbe wie powerValue = powerValue * 2;
        }
   
    }
    
}

 int main() {

poweroftwo(10);

cout << endl;

poweroftwo(15);


cout << " bis wie viel willst du exponenten anzeigen ?  " << endl;

int powerlimit; 

cin >> powerlimit;

poweroftwo(powerlimit);

cout << endl;

    
    return 0;
}