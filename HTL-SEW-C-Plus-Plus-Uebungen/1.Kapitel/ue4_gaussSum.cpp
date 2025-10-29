#include <iostream>
#include <iomanip>
using namespace std;


int gaussSum(int n){



int result = 0;

for (int i = 1; i <= n; i++)
{ 
   result += i;
     

     
}

return result;

}

 int main() {


    cout << "\nTest 1 (n=6): " << endl;
    int result6 = gaussSum(6);
    cout << "endgultige ergebnis: " << result6 << endl;

    cout << " bis wie viel willst du zaehlen ? " << endl;

    int bisX;

    cin >> bisX;

    int resultat = gaussSum(bisX);

    cout << resultat << endl;
    

    return 0;

 }