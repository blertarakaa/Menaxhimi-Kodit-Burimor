
#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    string drejtimi;
};

void kerkoStudentin(Student studentet[], int nr) {
    int id;
    bool uGjet = false;

    cout << "\n--- KERKIMI I STUDENTIT ---" << endl;
    cout << "Shkruaj ID-ne e studentit: ";
    cin >> id;

    for (int i = 0; i < nr; i++) {
        if (studentet[i].id == id) {
            cout << "\nStudenti u gjet!" << endl;
            cout << "ID: " << studentet[i].id << endl;
            cout << "Emri: " << studentet[i].emri << endl;
            cout << "Mbiemri: " << studentet[i].mbiemri << endl;
            cout << "Drejtimi: " << studentet[i].drejtimi << endl;

            uGjet = true;
            break;
        }
    }

    if (!uGjet) {
        cout << "Studenti nuk u gjet!" << endl;
    }
}
