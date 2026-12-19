
#include <iostream>
#include <vector>

#include "Student.h"
#include "Grades.h"
#include "Statistic.h"

using namespace std;

int main() {

    vector<Student> studentet;
    vector<Nota> notat;

    int zgjedhja = -1;

    while (zgjedhja != 0) {

        cout << "\n====================================\n";
        cout << "   SISTEMI I MENAXHIMIT TE STUDENTEVE\n";
        cout << "====================================\n";

        cout << "1. Regjistro studentin\n";
        cout << "2. Shfaq studentet\n";
        cout << "3. Regjistro noten\n";
        cout << "4. Llogarit mesataren\n";
        cout << "5. Kontrollo suksesin e studentit\n";
        cout << "6. Kerko studentin sipas ID-se\n";
        cout << "7. Shfaq statistikat\n";
        cout << "8. Shfaq TOP 3 studentet\n";
        cout << "0. Mbyll programin\n";

        cout << "------------------------------------\n";
        cout << "Zgjedhja juaj: ";
        cin >> zgjedhja;

        switch (zgjedhja) {

        case 1:
            regjistroStudentin(studentet);
            break;

        case 2:
            shfaqStudentet(studentet);
            break;

        case 3:
            regjistroNoten(studentet, notat);
            break;

        case 4: {
            int id;

            cout << "Shkruaj ID: ";
            cin >> id;

            double mesatarja = llogaritMesataren(notat, id);

            if (mesatarja == -1) {
                cout << "Nuk ka nota per kete student!\n";
            }
            else {
                cout << "Mesatarja: " << mesatarja << "\n";
            }

            break;
        }

        case 5: {
            int id;

            cout << "Shkruaj ID: ";
            cin >> id;

            double mesatarja = llogaritMesataren(notat, id);

            if (mesatarja == -1) {
                cout << "Studenti nuk ka nota!\n";
            }
            else if (studentiKaKaluar(notat, id)) {
                cout << "Studenti ka kaluar!\n";
            }
            else {
                cout << "Studenti nuk ka kaluar!\n";
            }

            break;
        }

        case 6: {
            int id;

            cout << "Shkruaj ID: ";
            cin >> id;

            const Student* studenti = kerkoStudentinMeId(studentet, id);

            if (studenti != nullptr) {
                cout << "\nStudenti u gjet:\n";
                cout << "ID: " << studenti->id << "\n";
                cout << "Emri: " << studenti->emri << "\n";
                cout << "Mbiemri: " << studenti->mbiemri << "\n";
                cout << "Mosha: " << studenti->mosha << "\n";
            }
            else {
                cout << "Studenti nuk u gjet!\n";
            }

            break;
        }

        case 7:
            shfaqStatistikat(studentet);
            break;

        case 8:
            shfaqStudentetMeTeMire(studentet, 3);
            break;

        case 0:
            cout << "\nProgrami u mbyll!\n";
            break;

        default:
            cout << "Zgjedhje e pavlefshme!\n";
        }
    }

    return 0;
}


