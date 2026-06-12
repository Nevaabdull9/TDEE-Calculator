// Sadeq Abdullahi
// TDEE calculator and meal tracker project
#include "healthTracker.h"
#include "mealTracker.h"
#include <iostream>

int main() {
    healthTracker health;
    mealTracker meals;

    health.getPersonalInfo();
    health.calculateBMI();
    health.calculateBMR();
    health.suggestCaloricIntake();

    meals.setBMR(health.getBMR());
    meals.trackMeals();
    meals.displaySummary();

    return 0;
}
