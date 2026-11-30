#include <iostream>
using namespace std;

int main() {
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
                cout << "Regjistrimi i studentit." << endl;
                break;
            case 2:
                cout << "Shfaqja e studenteve." << endl;
                break;
            case 3:
                cout << "Kerko student." << endl;
                break;
            case 4:
                cout << "Fshirja e studentit." << endl;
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