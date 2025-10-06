#ifndef HISTORIC_CHART_H_INCLUDED
#define HISTORIC_CHART_H_INCLUDED

#include <vector>
#include <string>

struct candle {
    std::string timestamp;
    double open;
    double high;
    double low;
    double close;
};

extern std::vector<candle> period;

int historic_init(const std::string& filename);

#endif // HISTORIC_CHART_H_INCLUDED
