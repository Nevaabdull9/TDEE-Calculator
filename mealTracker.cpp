// Sadeq Abdullahi
// TDEE calculator and meal tracker project
#include "mealTracker.h"
#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>

using namespace std;

mealTracker::mealTracker() : bmr(0), totalCalories(0) {
    for (int i = 0; i < NUM_DAYS; ++i)
        dayTotals[i] = 0.0;
}

void mealTracker::setBMR(double bmrValue) {
    bmr = bmrValue;
}

void mealTracker::trackMeals() {
    for (int day = 0; day < NUM_DAYS; ++day) {
        cout << "\nDay " << day + 1 << " — how many meals did you eat? (1-" << MAX_MEALS << "): ";
        while (!(cin >> mealsPerDay[day]) || mealsPerDay[day] < 1 || mealsPerDay[day] > MAX_MEALS) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a number between 1 and " << MAX_MEALS << ": ";
        }

        for (int meal = 0; meal < mealsPerDay[day]; ++meal) {
            double calories;
            cout << "  Meal " << meal + 1 << " calories: ";
            while (!(cin >> calories) || calories < 0) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "  Invalid input. Please enter a non-negative number: ";
            }
            mealsPerDayList[day][meal] = calories;
            dayTotals[day] += calories;
            totalCalories += calories;
        }

        cout << fixed << setprecision(1);
        cout << "  Day " << day + 1 << " total: " << dayTotals[day] << " kcal\n";
    }
}

void mealTracker::displaySummary() const {
    cout << fixed << setprecision(1);
    cout << "\n--- Weekly Meal Summary ---\n";

    for (int day = 0; day < NUM_DAYS; ++day) {
        cout << "Day " << day + 1 << ": ";
        for (int meal = 0; meal < mealsPerDay[day]; ++meal) {
            if (meal > 0) cout << ", ";
            cout << mealsPerDayList[day][meal] << " kcal";
        }
        cout << "  |  Total: " << dayTotals[day] << " kcal\n";
    }

    double weeklyTDEE = bmr * NUM_DAYS;
    double calorieChange = totalCalories - weeklyTDEE;

    cout << "\nTotal calories consumed: " << totalCalories << " kcal\n";
    cout << "Weekly TDEE:             " << weeklyTDEE << " kcal\n";

    if (calorieChange >= 0) {
        cout << "Caloric surplus:        +" << calorieChange << " kcal"
             << " (~" << fixed << setprecision(2) << calorieChange / 3500.0 << " lbs gained)\n";
    } else {
        cout << "Caloric deficit:         " << calorieChange << " kcal"
             << " (~" << fixed << setprecision(2) << abs(calorieChange) / 3500.0 << " lbs lost)\n";
    }
}
