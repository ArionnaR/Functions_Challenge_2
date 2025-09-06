/*Arionna Rogers, 9/05/25, develop application that manages a student's grades, Lab Activities: User Defined Functions*/
#include <iostream>

void inputGrades(double& g1, double& g2, double& g3) {
    std::cout << "Enter the first grade: ";
    std::cin >> g1;
    std::cout << "Enter the second grade: ";
    std::cin >> g2;
    std::cout << "Enter the third grade: ";
    std::cin >> g3;
}
double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3;
}
char getLetterGrade(const double average) {
    if (average >= 90)
        return 'A';
    else if (average >= 80)
        return 'B';
    else if (average >= 70)
        return 'C';
    else if (average >= 60)
        return 'D';
    else
        return 'F';
}

int main() {
    double grade1, grade2, grade3;
    int choice;
    double average;
    char letter;

    do {
        std::cout << "1. Input Grades" << std::endl;
        std::cout << "2. Calculate and Display Average" << std::endl;
        std::cout << "3. Assign and Display Letter Grade" << std::endl;
        std::cout << "4. Quit" << std::endl;
        std::cin >> choice;

        switch (choice) {
            case 1:
                inputGrades(grade1, grade2, grade3);
                break;

                case 2:
                average = calculateAverage(grade1, grade2, grade3);
                std::cout << "Grade average: " << average << std::endl;
                break;

                case 3:
                average = calculateAverage(grade1, grade2, grade3);
                letter = getLetterGrade(average);
                std::cout << "Letter grade: " << letter << std::endl;
                break;

                case 4:
                std::cout << "Quit" << std::endl;
                break;

                default:
                std::cout << "Enter a valid choice" << std::endl;
        }
    }
    while (choice != 4);

    return 0;
}
