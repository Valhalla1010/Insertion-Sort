#include <iostream>
#include "insert.sort.h"
#include <fstream>
#include <numeric>

double mean(const std::vector<double>& src)
{
    const double sum = std::accumulate(src.begin(), src.end(), 0.0);
    return sum / src.size();
}

double stdDev(const std::vector<double>& src)
{
    if (src.size() <= 1) {
        return 0.0;
    }

    const double avg = mean(src);
    const double square_sum = std::accumulate(src.begin(), src.end(), 0.0, [&avg](const double sum, const double val) {
        return sum + std::pow(val - avg, 2.0);
    });

    return std::sqrt(1.0 / (src.size() - 1) * square_sum);
}

int main() {
    constexpr int maxN = 200000;
    constexpr int step = 20000;

    std::vector<double> times;
    for (int n = step; n <= maxN; n += step) {
        int arr[n];
        for (int i = 0; i < n; i++) {
            arr[i] = rand() % 100;
        }
        auto start = std::chrono::high_resolution_clock::now();
        insertion_sort(arr, arr + n);
        auto end = std::chrono::high_resolution_clock::now();
        std::chrono::duration<double, std::milli> duration = end - start;
        times.push_back(duration.count());
        std::cout << times.back() << ",";
    }

    std::ofstream outputFile("data.txt");
    //outputFile << "N\t\t    T [ms]\t\tStdev [ms]\tSamples" << "\n";
    outputFile << "N\t\t    T [ms]\t\tStdev [ms]\tSamples\n";

    std::cout << "N\t\tT [ms]\t\tStdev [ms]\tSamples\n" << std::endl;

    for (size_t i = 0; i < times.size(); ++i) {
        const int n = (i + 1) * step;
        const double t = times[i];
        const double s = stdDev(std::vector<double>(times.begin(), times.begin() + i + 1));
        const int samples = 5;

        outputFile << n << "\t\t" << t << "\t\t" << s << "\t\t" << samples << "\n";
        std::cout << n << "\t\t" << t << "\t\t" << s << "\t\t" << samples << "\n";
    }

    outputFile.close();
    return 0;
}

