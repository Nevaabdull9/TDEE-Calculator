// Sadeq Abdullahi
// TDEE calculator and meal tracker project
#ifndef HEALTHTRACKER_H
#define HEALTHTRACKER_H

#include <string>

class healthTracker {
private:
    std::string userLabel;
    std::string gender;
    double weight;
    double height;
    int age;
    double bmi;
    double bmr;

    double applyActivityLevel(double baseBmr);

public:
    healthTracker();
    void getPersonalInfo();
    void calculateBMI();
    void calculateBMR();
    void suggestCaloricIntake() const;
    double getBMR() const;
};

#endif // HEALTHTRACKER_H
