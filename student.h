
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    string drejtimi;
};

void regjistroStudentin(Student studentet[], int &nr);

void shfaqStudentet(Student studentet[], int nr);

void kerkoStudentin(Student studentet[], int nr);

void fshijStudentin(Student studentet[], int &nr);

#endif
