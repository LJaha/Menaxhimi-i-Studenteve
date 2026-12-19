#pragma once
#include<iostream>
#include<string>
#include<vector>

using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    int mosha;
};

void regjistroStudentin(vector<Student>& studentet);

void shfaqStudentet(vector<Student>& studentet);
