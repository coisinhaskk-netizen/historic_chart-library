#include "historic_chart.h"
#include <fstream>
#include <sstream>
#include <iostream>

std::vector<candle> period;

int historic_init(const std::string& filename) {
    std::ifstream tick(filename);
    if (!tick.is_open()) {
        std::cerr << "ERROR LOADING THE TICK\n";
        return 1;
    }

    std::string line;
    while (std::getline(tick, line)) {
        std::stringstream ss(line);
        candle c;
        std::string value;

        std::getline(ss, c.timestamp, ',');
        std::getline(ss, value, ',');
        c.open = std::stod(value);
        std::getline(ss, value, ',');
        c.high = std::stod(value);
        std::getline(ss, value, ',');
        c.low = std::stod(value);
        std::getline(ss, value, ',');
        c.close = std::stod(value);

        period.push_back(c); // <-- Isso precisa estar dentro do while!
    }

    return 0;
}
