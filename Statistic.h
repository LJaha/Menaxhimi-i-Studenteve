#ifndef STATISTIC_H
#define STATISTIC_H

#include <iostream>
#include <string>
#include <vector>
#include "Student.h"

using namespace std;

// Kerkimi i studentit sipas ID
const Student* kerkoStudentinMeId(const vector<Student>& studentet, int id);

// Shfaqja e statistikave bazike
void shfaqStatistikat(const vector<Student>& studentet);

// Shfaqja e studenteve me te medhenj / top N
void shfaqStudentetMeTeMire(const vector<Student>& studentet, int topN = 3);

#endif
