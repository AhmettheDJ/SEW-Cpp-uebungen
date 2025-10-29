#include <iostream>
#include <iomanip>
using namespace std;



void magicDigit(int number);


int main() {
// 💡 Die Schleife startet bei 1 und geht bis 100 (inklusive).
    // Der Code muss korrigiert werden, da deine Schleife mit i=0 beginnt.
    for (int i = 0; i <= 100; i++)
    {

        // --- 1. Überprüfung der "magischen" 7er-Eigenschaften ---

        // • Wenn eine Zahl durch 7 teilbar ist: i % 7 == 0
        // • Wenn die Einerstelle 7 enthält: i % 10 == 7 (z.B. 7, 17, 27, ...)
        // • Wenn die Zehnerstelle 7 enthält: i / 10 == 7 (z.B. 70, 71, ..., 79)
         if (i % 7 == 0 || i % 10 == 7 || i / 10 == 7)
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
    
    return 0;
}

/* output:

 1   2   3   4   5   6   *   8   9  10
 11  12  13   *  15  16   *  18  19  20
  *  22  23  24  25  26   *   *  29  30
 31  32  33  34   *  36   *  38  39  40
 41   *  43  44  45  46   *  48   *  50
 51  52  53  54  55   *   *  58  59  60
 61  62   *  64  65  66   *  68  69   *
  *   *   *   *   *   *   *   *   *  80
 81  82  83   *  85  86   *  88  89  90
  *  92  93  94  95  96   *   *  99 100


*/