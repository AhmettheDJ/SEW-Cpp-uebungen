#include <iostream>
#include <iomanip>
using namespace std;



void magicDigit(int number);

int main() {
// Test der magicDigit Methode mit verschiedenen Werten
// Beispiel 1: Magische Zahl ist 7 (wie in Aufgabe 1)

cout << "--- Magische Zahl: 7 ---" << endl;
    magicDigit(7);
    cout << endl;

cout << "--- Magische Zahl: 3 ---" << endl;
    magicDigit(3); 
    cout << endl;

    // Beispiel 3: Ungültige Eingabe
    cout << "--- Magische Zahl: 12 (Ungultig) ---" << endl;
    magicDigit(12);

return 0;}



void magicDigit(int number){


    if (number < 1 || number >9)
    {
        cout << "die magische Zahl muss zwischen 1 und 9 liegen" << endl;
        return;
    }
    

    // 💡 Die Schleife startet bei 1 und geht bis 100 (inklusive).
    // Der Code muss korrigiert werden, da deine Schleife mit i=0 beginnt.
    for (int i = 0; i <= 100; i++)
    {

        // --- 1. Überprüfung der "magischen" 7er-Eigenschaften ---

        // • Wenn eine Zahl durch 7 teilbar ist: i % 7 == 0
        // • Wenn die Einerstelle 7 enthält: i % 10 == 7 (z.B. 7, 17, 27, ...)
        // • Wenn die Zehnerstelle 7 enthält: i / 10 == 7 (z.B. 70, 71, ..., 79)
         if (i % number == 0|| i % 10== number || i/10==number)
    {

        // Ausgabe des Sterns
        // setw(3) sorgt für eine feste Breite von 3 Zeichen, was die Ausgabe übersichtlicher macht.

        cout << setw(3) << "*" << " ";
    } 
    else
     {
        // Ausgabe der Zahl mit fester Breite
        cout << setw(3) << i << " ";
    }

    // --- 2. Zeilenumbruch nach jeweils 10 Zahlen ---
    // Der Zeilenumbruch soll NACH der 10., 20., 30., ... Zahl erfolgen.
        // Dafür nutzen wir i % 10 == 0.
        // 💡 Diese Bedingung muss NACH der Ausgabe der Zahl/des Sterns geprüft werden.
     if (i % 10 == 0)
    {
       cout  << endl;
    }
    
    
        
    }
    
    return ;

}
