#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace std;

int main()
{
    string subj = " ";
	double hak = 0, hakTotal = 0;
    double subjectPoint = 0, majorPoint = 0;
    char grade[3] = " ";

    for (int i = 0; i < 20; i++) {
        cin >> subj >> hak >> grade;
        if (grade[0] != 'P') {
            hakTotal += hak;

            if (grade[0] == 'A') {
                subjectPoint = 4.0;
            }
            else if (grade[0] == 'B') {
                subjectPoint = 3.0;
            }
            else if (grade[0] == 'C') {
                subjectPoint = 2.0;
            }
            else if (grade[0] == 'D') {
                subjectPoint = 1.0;
            }
            else if (grade[0] == 'F') {
                subjectPoint = 0.0;
            }

            if (grade[1] == '+') {
                subjectPoint += 0.5;
            }
            majorPoint += (hak * subjectPoint);
        }
    }
    printf("%f", majorPoint / hakTotal);

	return 0;
}