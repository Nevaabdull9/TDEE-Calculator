// Sadeq Abdullahi
// TDEE calculator and meal tracker project
#include "healthTracker.h"
#include <iostream>
#include <iomanip>
#include <limits>

using namespace std;

healthTracker::healthTracker() : weight(0), height(0), age(0), bmi(0), bmr(0) {}

void healthTracker::getPersonalInfo() {
    cout << "Enter your name: ";
    getline(cin, userLabel);

    cout << "Hello, " << userLabel << "! Please enter your gender (male/female): ";
    while (!(cin >> gender) || (gender != "male" && gender != "female")) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter 'male' or 'female': ";
    }

    cout << "Please enter your age: ";
    while (!(cin >> age) || age <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a positive integer: ";
    }

    cout << "Please enter your weight in lbs: ";
    while (!(cin >> weight) || weight <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a positive number: ";
    }

    cout << "Please enter your height in inches: ";
    while (!(cin >> height) || height <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a positive number: ";
    }

    weight *= 0.453592; // lbs to kg
    height *= 0.0254;   // inches to meters
}

void healthTracker::calculateBMI() {
    bmi = weight / (height * height);
    cout << fixed << setprecision(2);
    cout << "\nYour BMI is: " << bmi << " — ";
    if (bmi < 18.5)
        cout << "Underweight\n";
    else if (bmi <= 24.9)
        cout << "Normal weight\n";
    else if (bmi <= 29.9)
        cout << "Overweight\n";
    else
        cout << "Obese\n";
}

double healthTracker::applyActivityLevel(double baseBmr) {
    const double multipliers[] = {1.2, 1.375, 1.55, 1.725, 1.9};
    int choice;

    cout << "\nChoose your activity level:\n"
         << "  1. Sedentary (little or no exercise)\n"
         << "  2. Lightly active (exercise 1-3 days/week)\n"
         << "  3. Moderately active (exercise 3-5 days/week)\n"
         << "  4. Very active (exercise 6-7 days/week)\n"
         << "  5. Extra active (very hard exercise or physical job)\n"
         << "Enter choice (1-5): ";

    while (!(cin >> choice) || choice < 1 || choice > 5) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid choice. Please enter a number from 1 to 5: ";
    }

    return baseBmr * multipliers[choice - 1];
}

void healthTracker::calculateBMR() {
    double baseBmr;
    if (gender == "male")
        baseBmr = 88.362 + (13.397 * weight) + (4.799 * height * 100) - (5.677 * age);
    else
        baseBmr = 447.593 + (9.247 * weight) + (3.098 * height * 100) - (4.330 * age);

    bmr = applyActivityLevel(baseBmr);
    cout << fixed << setprecision(2);
    cout << "\n" << userLabel << ", your TDEE is " << bmr << " calories/day.\n";
}

void healthTracker::suggestCaloricIntake() const {
    const double adjustment = 500.0;
    cout << "\nBased on your TDEE, you should ";
    if (bmi < 18.5) {
        cout << "gain weight.\n";
        cout << "Target intake: " << bmr + adjustment << " calories/day.\n";
    } else if (bmi <= 24.9) {
        cout << "maintain your weight.\n";
        cout << "Target intake: " << bmr << " calories/day.\n";
    } else {
        cout << "lose weight.\n";
        cout << "Target intake: " << bmr - adjustment << " calories/day.\n";
    }
}

double healthTracker::getBMR() const {
    return bmr;
}
