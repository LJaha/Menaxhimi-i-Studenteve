#include<iostream>
#include "Student.h"

using namespace std;

void regjistroStudentin(vector<Student>& studentet) {

    Student s;

    cout << "\n--- REGJISTRIMI I STUDENTIT ---\n";

    cout << "Shkruaj ID: ";
    cin >> s.id;

    for (int i = 0; i < studentet.size(); i++) {

        if (studentet[i].id == s.id) {
            cout << "Ky ID ekziston!\n";
            return;
        }
    }

    cout << "Shkruaj emrin: ";
    cin >> s.emri;

    cout << "Shkruaj mbiemrin: ";
    cin >> s.mbiemri;

    cout << "Shkruaj moshen: ";
    cin >> s.mosha;

    studentet.push_back(s);

    cout << "\nStudenti u regjistrua me sukses!\n";
}

void shfaqStudentet(vector<Student>& studentet) {

    cout << "\n--- LISTA E STUDENTEVE ---\n";

    if (studentet.empty()) {
        cout << "Nuk ka studente te regjistruar!\n";
        return;
    }

    for (int i = 0; i < studentet.size(); i++) {

        cout << "\nID: " << studentet[i].id;
        cout << "\nEmri: " << studentet[i].emri;
        cout << "\nMbiemri: " << studentet[i].mbiemri;
        cout << "\nMosha: " << studentet[i].mosha;

        cout << "\n-------------------------\n";
    }
}
