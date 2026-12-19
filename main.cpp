#include <iostream>
#include <vector>
#include <string>
using namespace std;

void shfaqStudentet(const vector<string>& studentet) {
    if (studentet.empty()) {
        cout << "Nuk ka studente te regjistruar." << endl;
        return;
    }
    cout << "\n--- Lista e studenteve ---" << endl;
    for (size_t i = 0; i < studentet.size(); i++) {
        cout << i + 1 << ". " << studentet[i] << endl;
    }
}

int main() {
       int zgjedhja;
    vector<string> studentet;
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
            shfaqStudentet(studentet);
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