#include <iostream>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main() {
    Vector4f coefficients(50000, 3000, -2000, 15000);  // Assume b0, b1 for area, b2 for age, b3 for # bathrooms
    Vector4f new_house(1, 150, 10, 2);  // [intercept, area, age, # bathrooms]

    // TODO: Use the model's coefficients to predict the price for the new house and print it
    float predicted_price = coefficients.dot(new_house);
    cout << "Predicted house price: $" << predicted_price << endl;

    return 0;
}