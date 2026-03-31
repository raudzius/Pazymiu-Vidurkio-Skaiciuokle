#include <iostream>
using namespace std;

struct student {
    string name;
    int age;
    double grade;
};

int main() {
    int studentCount;

    cout << "Kiek studentu norite ivesti?\n";
    cin >> studentCount;

    student students[studentCount];
    double studentGradeSum=0;
    for (int i = 0; i < studentCount; i++) {
        student student;
        cout << "Iveskite "<< i+1<<". "<<"studento varda: \n";
        cin >> students[i].name;
        cout << "Iveskite studento amziu: \n";
        cin >> students[i].age;
        cout << "Iveskite studento pazymi 1-10: \n";
        cin >> students[i].grade;
        while(students[i].grade<1||students[i].grade>10) {
            cout << "Iveskite studento pazymi 1-10: \n";
            cin >> students[i].grade;
        }
        cout << "-------------------------\n";

        studentGradeSum+=students[i].grade;
    };

    cout << "Bendras studentu pazymiu vidurkis: " << studentGradeSum/studentCount<<"\n";


    return 0;
}