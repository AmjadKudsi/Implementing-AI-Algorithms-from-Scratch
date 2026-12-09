#include <iostream>
#include <vector>
#include <numeric>
#include <iomanip>
#include <matplotlibcpp.h>
namespace plt = matplotlibcpp;

int main() {
    // Assume we have this data: hours of advertisement vs weekly sales
    std::vector<double> ad_hours = {10, 20, 30, 40, 50};
    std::vector<double> weekly_sales = {200, 420, 650, 800, 950};
    int n = ad_hours.size();

    // TODO: calculate both the slope (m) and y-intercept (c)
    double sum_x = std::accumulate(ad_hours.begin(), ad_hours.end(), 0.0);
    double sum_y = std::accumulate(weekly_sales.begin(), weekly_sales.end(), 0.0);
    double sum_xy = 0.0;
    double sum_x2 = 0.0;

    for (int i = 0; i < n; ++i) {
        sum_xy += ad_hours[i] * weekly_sales[i];
        sum_x2 += ad_hours[i] * ad_hours[i];
    }

    double m = (n * sum_xy - sum_x * sum_y) /
               (n * sum_x2 - sum_x * sum_x);

    double c = (sum_y - m * sum_x) / n;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Sales = " << c << " + " << m << "*Ad_Hours" << std::endl;

    std::vector<double> y_pred(n);
    for (int i = 0; i < n; ++i)
        y_pred[i] = c + m * ad_hours[i];

    plt::scatter(ad_hours, weekly_sales, 30.0, {{"color", "blue"}});
    plt::plot(ad_hours, y_pred, {{"color", "red"}});
    plt::xlabel("Ad Hours");
    plt::ylabel("Weekly Sales");
    plt::title("Hours of advertisement vs. Weekly Sales");
    plt::save("static/images/plot.png");
}