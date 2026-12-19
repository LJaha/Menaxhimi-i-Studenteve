#ifndef GRADES_H
#define GRADES_H

#include <vector>
#include "Student.h"

struct Nota {
    int idStudentit;
    int nota;
};

void regjistroNoten(
    const std::vector<Student>& studentet,
    std::vector<Nota>& notat
);

double llogaritMesataren(
    const std::vector<Nota>& notat,
    int idStudentit
);

bool studentiKaKaluar(
    const std::vector<Nota>& notat,
    int idStudentit
);

#endif