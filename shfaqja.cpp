
#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    string drejtimi;
};

void shfaqStudentet(Student studentet[], int nr) {
    cout << "\n--- LISTA E STUDENTEVE ---" << endl;

    if (nr == 0) {
        cout << "Nuk ka studente te regjistruar!" << endl;
        return;
    }

    for (int i = 0; i < nr; i++) {
        cout << "\nStudenti " << i + 1 << endl;
        cout << "ID: " << studentet[i].id << endl;
        cout << "Emri: " << studentet[i].emri << endl;
        cout << "Mbiemri: " << studentet[i].mbiemri << endl;
        cout << "Drejtimi: " << studentet[i].drejtimi << endl;
    }
}
