#include <iostream>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
void calculatePopulation(int& population, int births, int deaths, int years);

int main()
{
    int population, births, deaths, years;

    getInput(population, births, deaths, years);

    calculatePopulation(population, births, deaths, years);

    return 0;
}

void getInput(int& population, int& births, int& deaths, int& years)
{
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;

    while (population < 2)
    {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1): ";
    cin >> years;

    while (years < 1)
    {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
    }
}

void calculatePopulation(int& population, int births, int deaths, int years)
{
    double birthRate, deathRate, newPopulation;

    for (int year = 1; year <= years; year++)
    {
        birthRate = static_cast<double>(births) / population;
        deathRate = static_cast<double>(deaths) / population;

        newPopulation = population * (1 + birthRate) * (1 - deathRate);

        population = static_cast<int>(newPopulation);

        cout << "Projected population for Year " << year
            << " is " << population << endl;
    }
}