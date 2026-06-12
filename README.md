# TDEE Calculator & Meal Tracker

A console-based C++ application for calculating Total Daily Energy Expenditure (TDEE) and monitoring weekly caloric intake. Designed to give users a clear, data-driven picture of their energy balance based on validated health science formulas.

---

## Overview

This tool guides the user through a structured workflow:

1. Collect biometric data (age, gender, weight, height)
2. Compute Body Mass Index (BMI) and classify weight category
3. Estimate Basal Metabolic Rate (BMR) using the Harris-Benedict revised equation
4. Apply an activity level multiplier to derive TDEE
5. Recommend a daily caloric target aligned with the user's weight goal
6. Log meals across a 7-day period
7. Report a full weekly summary including caloric surplus/deficit and estimated weight change

---

## Getting Started

### Prerequisites

- A C++11-compatible compiler (GCC, Clang, or MSVC)

### Build

```bash
g++ -std=c++11 main.cpp healthTracker.cpp mealTracker.cpp -o tdee
```

### Run

```bash
./tdee
```

---

## Usage

All prompts are interactive. The program validates every input and re-prompts on invalid entries — no crashes on bad data.

| Step | Description |
|------|-------------|
| Personal Info | Name, gender, age, weight (lbs), height (inches) |
| Activity Level | Sedentary / Lightly active / Moderately active / Very active / Extra active |
| Caloric Goal | Displayed immediately after TDEE is calculated |
| Meal Logging | Up to 5 meals per day across 7 days |
| Weekly Report | Total intake vs. TDEE, caloric balance, estimated lbs gained or lost |

---

## Project Structure

```
.
├── main.cpp            # Application entry point
├── healthTracker.h     # healthTracker class interface
├── healthTracker.cpp   # BMI, BMR, TDEE, and caloric recommendation logic
├── mealTracker.h       # mealTracker class interface
└── mealTracker.cpp     # Meal logging and weekly summary logic
```

---

## Formulas

### Body Mass Index (BMI)

```
BMI = weight (kg) / height (m)²
```

| BMI Range | Classification |
|-----------|---------------|
| < 18.5 | Underweight |
| 18.5 – 24.9 | Normal weight |
| 25.0 – 29.9 | Overweight |
| ≥ 30.0 | Obese |

### Basal Metabolic Rate (Harris-Benedict Revised, 1984)

```
Male:   88.362 + (13.397 × kg) + (4.799 × cm) − (5.677 × age)
Female: 447.593 + (9.247 × kg) + (3.098 × cm) − (4.330 × age)
```

### Total Daily Energy Expenditure (TDEE)

```
TDEE = BMR × activity multiplier
```

| Level | Description | Multiplier |
|-------|-------------|-----------|
| 1 | Sedentary | 1.200 |
| 2 | Lightly active | 1.375 |
| 3 | Moderately active | 1.550 |
| 4 | Very active | 1.725 |
| 5 | Extra active | 1.900 |

### Caloric Adjustment

A ±500 kcal/day deficit or surplus from TDEE produces approximately 1 lb of weight change per week (based on the 3,500 kcal/lb estimate).

---

## Author

**Sadeq Abdullahi**
