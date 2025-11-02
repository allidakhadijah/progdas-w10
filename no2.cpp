#include <iostream>
using namespace std;

struct studentType
{
    string studentFName, studentLName;
    int testScore;
    char grade;
};

void studentData(studentType students[], int SIZE){
    for (int i = 0; i < SIZE; i++){
        cout << "Nama Depan Siswa ke- " << i << ": ";
        cin >> students[i].studentFName;

        cout << "Nama Belakang Siswa ke- " << i << ": ";
        cin >> students[i].studentLName;

        cout << "Skor Siswa ke- " << i << ": ";
        cin >> students[i].testScore;
        cout << endl;
    }
}

void assignGrade(studentType students[], int SIZE){
    for (int i = 0; i < SIZE; i++){
        int testScore = students[i].testScore;
        if (testScore >= 90)
        students[i].grade = 'A';

        else if (testScore >= 80)
        students[i].grade = 'B';

        else if (testScore >= 70)
        students[i].grade = 'C';

        else if (testScore >= 60)
        students[i].grade = 'D';

        else students[i].grade = 'E';
    }
}

int highestGrade(studentType students[], int SIZE){
    int highest = students[0].testScore;
    for (int i = 0; i < SIZE; i++){
        if (students[i].testScore > highest)
        highest = students[i].testScore;
    }
    return highest;
}

void printName(studentType students[], int SIZE, int highestScore){
    cout << "\nSiswa dengan nilai tertinggi (" << highestScore << ") :\n";
    for (int i = 0; i < SIZE; i++){
        if (students[i].testScore == highestScore){
        cout << students[i].studentLName << ", ";
        cout << students[i].studentFName << endl;
    }
    }
}

int main(){
    const int SIZE = 20;
    studentType students[SIZE];

    cout << "--- Program Nilai Siswa ---\n\n";

    studentData(students, SIZE);
    assignGrade(students, SIZE);
    int highest = highestGrade(students, SIZE);
    printName(students, SIZE, highest);

    cout << "\n--- Data Siswa ---\n";
    for (int i = 0; i < SIZE; i++){
        cout << students[i].studentLName << ", " << students[i].studentFName;
        cout << "\nNilai: " << students[i].testScore;
        cout << "\nGrade: " << students[i].grade << endl;
    }
    return 0;
}
