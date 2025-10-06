# 📈 Historic Chart Loader

This project reads historical candlestick (candle) data from a CSV file and stores it in a C++ structure for further analysis.

## 📁 Structure

- `historic_chart.h` – Header file defining the `candle` structure and declaring the `historic_init` function.
- `historic_chart.cpp` – Implementation of the `historic_init` function.
- `main.cpp` – Main file (you need to create this) that uses the `historic_init` function.
- `Makefile` – Automates the build process.
- `data.csv` – Sample data file (not included).

## 💻 Compilation

To compile the project, simply run:

```bash
make
