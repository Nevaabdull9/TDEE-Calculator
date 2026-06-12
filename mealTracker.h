// Sadeq Abdullahi
// TDEE calculator and meal tracker project
#ifndef MEALTRACKER_H
#define MEALTRACKER_H

class mealTracker {
private:
    static const int NUM_DAYS = 7;
    static const int MAX_MEALS = 5;

    double bmr;
    double totalCalories;
    double dayTotals[NUM_DAYS];
    int mealsPerDay[NUM_DAYS];
    double mealsPerDayList[NUM_DAYS][MAX_MEALS];

public:
    mealTracker();
    void setBMR(double bmrValue);
    void trackMeals();
    void displaySummary() const;
};

#endif // MEALTRACKER_H
