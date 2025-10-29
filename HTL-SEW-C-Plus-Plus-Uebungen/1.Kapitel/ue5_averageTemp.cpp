#include <iostream>
#include <iomanip>
using namespace std;

int main()
{

    int werte;
    double sumOfValues = 0.0;
    double singleValue = 0.0;
    cout << "wie viele werte fur durchschnitt ?: \n";

    cin >> werte;

    for (int i = 0; i < werte; i++)
    {
        cout << "Bitte geben Sie den " << i + 1 << ". Wert ein: ";

        cin >> singleValue;

        sumOfValues += singleValue;
    }

    double average = sumOfValues / werte;

    cout << fixed << setprecision(2);

    cout << "\n--------------------------------------------------" << endl;
    cout << "Gesamtsumme der Werte: " << sumOfValues << endl;
    cout << "Anzahl der Werte:      " << werte << endl;
    cout << "Die Durchschnittstemperatur beträgt: " << average << endl;
    cout << "--------------------------------------------------" << endl;

    return 0;
}