#include <iostream>
#include "Statistic.h"

using namespace std;

// Kerkimi i studentit sipas ID
const Student* kerkoStudentinMeId(const vector<Student>& studentet, int id) {
    for (int i = 0; i < studentet.size(); i++) {
        if (studentet[i].id == id) {
            return &studentet[i];
        }
    }
    return nullptr;
}

// Shfaqja e statistikave te moshes
void shfaqStatistikat(const vector<Student>& studentet) {
    cout << "\n--- STATISTIKAT ---\n";

    if (studentet.empty()) {
        cout << "Nuk ka studente te regjistruar!\n";
        return;
    }

    int total = studentet.size();
    int shuma = 0;
    int minMosha = studentet[0].mosha;
    int maxMosha = studentet[0].mosha;

    for (int i = 0; i < studentet.size(); i++) {
        shuma = shuma + studentet[i].mosha;

        if (studentet[i].mosha < minMosha) {
            minMosha = studentet[i].mosha;
        }
        if (studentet[i].mosha > maxMosha) {
            maxMosha = studentet[i].mosha;
        }
    }

    double mesatarja = (double)shuma / total;

    cout << "Numri total i studenteve: " << total << "\n";
    cout << "Mosha mesatare: " << mesatarja << "\n";
    cout << "Mosha me e vogel: " << minMosha << "\n";
    cout << "Mosha me e madhe: " << maxMosha << "\n";
}

// Shfaqja e top N studenteve sipas moshes
void shfaqStudentetMeTeMire(const vector<Student>& studentet, int topN) {
    cout << "\n--- TOP STUDENTET ---\n";

    if (studentet.empty() || topN <= 0) {
        cout << "Nuk ka te dhena per renditje!\n";
        return;
    }

    vector<Student> lista = studentet;

    for (int i = 0; i < lista.size(); i++) {
        for (int j = i + 1; j < lista.size(); j++) {
            if (lista[j].mosha > lista[i].mosha) {
                Student temp = lista[i];
                lista[i] = lista[j];
                lista[j] = temp;
            }
        }
    }

    int kufiri = topN;
    if (kufiri > lista.size()) {
        kufiri = lista.size();
    }

    for (int i = 0; i < kufiri; i++) {
        cout << (i + 1) << ". " << lista[i].emri << " " << lista[i].mbiemri
             << " | ID: " << lista[i].id
             << " | Mosha: " << lista[i].mosha << "\n";
    }
}
