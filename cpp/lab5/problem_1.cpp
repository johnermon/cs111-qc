#include <cmath>
#include <iostream>

using namespace std;

int main() {
  cout << "***************************************************************\n"
          "* Body mass index (BMI) is a measure of body fat based on     *\n"
          "* height and weight that applies to adult men and women. Your *\n"
          "* BMI is just one piece of the puzzle. It’s based on height   *\n"
          "* and weight but doesn’t take into account your muscle mass   *\n"
          "* bone density, or body composition.                          *\n"
          "***************************************************************\n";

  string name;
  cout << "What's your name: ";
  cin >> name;

  double height;
  cout << "Enter your height in meters: ";
  cin >> height;

  double weight;
  cout << "Enter your weight in kilograms: ";
  cin >> weight;

  double bmi = weight / pow(height, 2);

  string maybe_healthy = "You are healthy!";

  if (bmi < 18.5 || bmi > 30)
    maybe_healthy = "You are unhealthy!";

  cout << "Hi " << name << ". Your BMI score index is " << bmi << ' '
       << maybe_healthy << '\n';

  return 0;
}
