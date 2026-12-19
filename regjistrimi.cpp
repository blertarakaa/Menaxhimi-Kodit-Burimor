
#include <iostream>
#include <string>
using namespace std;
#include "student.h"



void regjistroStudentin(Student studentet[], int &nr) {
    cout << "\n--- REGJISTRIMI I STUDENTIT ---" << endl;

    cout << "ID: ";
    cin >> studentet[nr].id;

    cout << "Emri: ";
    cin >> studentet[nr].emri;

    cout << "Mbiemri: ";
    cin >> studentet[nr].mbiemri;

    cout << "Drejtimi: ";
    cin >> studentet[nr].drejtimi;

    nr++;

    cout << "\nStudenti u regjistrua me sukses!" << endl;
}
