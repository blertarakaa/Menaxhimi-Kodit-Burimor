
#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    string drejtimi;
};

void fshijStudentin(Student studentet[], int &nr) {
    int id;
    bool uGjet = false;

    cout << "\n--- FSHIRJA E STUDENTIT ---" << endl;
    cout << "Shkruaj ID-ne e studentit: ";
    cin >> id;

    for (int i = 0; i < nr; i++) {
        if (studentet[i].id == id) {

            for (int j = i; j < nr - 1; j++) {
                studentet[j] = studentet[j + 1];
            }

            nr--;
            uGjet = true;

            cout << "Studenti u fshi me sukses!" << endl;
            break;
        }
    }

    if (!uGjet) {
        cout << "Studenti nuk u gjet!" << endl;
    }
}
