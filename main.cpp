#include <iostream>
using namespace std;
#include "student.h"


int main() {

    Student studentet[100];
int nr = 0;

    int zgjedhja;

    do {
        cout << "\n===== SISTEMI I MENAXHIMIT TE STUDENTEVE =====" << endl;
        cout << "1. Regjistro student" << endl;
        cout << "2. Shfaq studentet" << endl;
        cout << "3. Kerko student" << endl;
        cout << "4. Fshij student" << endl;
        cout << "0. Dil nga programi" << endl;

        cout << "\nZgjedhni nje opsion: ";
        cin >> zgjedhja;

        switch (zgjedhja) {
            case 1:
    regjistroStudentin(studentet, nr);
    break;

            case 2:
                shfaqStudentet(studentet, nr);
                break;
            case 3:
                kerkoStudentin(studentet, nr);
                break;
            case 4:
                fshijStudentin(studentet, nr);
                break;
            case 0:
                cout << "Programi u mbyll." << endl;
                break;
            default:
                cout << "Zgjedhje e pavlefshme!" << endl;
        }

    } while (zgjedhja != 0);

    return 0;
}