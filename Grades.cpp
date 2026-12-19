#include <iostream>
#include "Grades.h"

using namespace std;

// Regjistrimi i notes
void regjistroNoten(
    const vector<Student>& studentet,
    vector<Nota>& notat
) {
    int id;

    cout << "\n--- REGJISTRIMI I NOTAVE ---\n";

    cout << "Shkruaj ID e studentit: ";
    cin >> id;

    bool ekziston = false;

    for (int i = 0; i < studentet.size(); i++) {
        if (studentet[i].id == id) {
            ekziston = true;
            break;
        }
    }

    if (!ekziston) {
        cout << "Studenti nuk ekziston!\n";
        return;
    }

    int nota;

    cout << "Shkruaj noten (5-10): ";
    cin >> nota;

    if (nota < 5 || nota > 10) {
        cout << "Nota nuk eshte valide!\n";
        return;
    }

    notat.push_back({id, nota});

    cout << "Nota u regjistrua me sukses!\n";
}

// Llogaritja e mesatares
double llogaritMesataren(
    const vector<Nota>& notat,
    int idStudentit
) {
    int shuma = 0;
    int numerimi = 0;

    for (int i = 0; i < notat.size(); i++) {
        if (notat[i].idStudentit == idStudentit) {
            shuma += notat[i].nota;
            numerimi++;
        }
    }

    if (numerimi == 0) {
        return -1;
    }

    return (double)shuma / numerimi;
}

// Kontrollimi nese studenti ka kaluar
bool studentiKaKaluar(
    const vector<Nota>& notat,
    int idStudentit
) {
    double mesatarja =
        llogaritMesataren(notat, idStudentit);

    if (mesatarja == -1) {
        return false;
    }

    return mesatarja >= 6;
}