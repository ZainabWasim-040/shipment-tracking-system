# Shipment Tracking System (C++)

A console-based shipment tracking system written in C++ using
object-oriented programming and file handling. Shipment records are
stored in a text file (`Shipment.txt`) so they persist between runs.

## Features

- **Add shipment details** - sender, receiver, tracking ID, date and
  time of sending, route/location, weight (kg), package size
  (S/M/L/X), and payment type (Cash on Delivery / Online)
- **Search by tracking ID** - find and display a shipment's full
  details, with "Shipment Found / Not Found" feedback
- **Shipment updates** - delivery fee calculation by package size and
  estimated delivery time (2-3 days minimum, 1 week maximum)
- **Tracking history** - view all stored shipment records
- Menu-driven interface with formatted console output (`Gotoxy.h`)

## Concepts used

- Classes and inheritance
  (`Shipment` -> `Shipment_Update` -> `Shipment_System`)
- File handling (reading/writing shipment records)
- Searching records by ID

## How to run

Keep `Shipment Tracking System.cpp`, `Gotoxy.h`, and `Shipment.txt` in
the same folder, then compile and run:

```bash
g++ "Shipment Tracking System.cpp" -o shipment
./shipment
```

Note: `Gotoxy.h` uses Windows console functions, so this project is
best run on Windows (Dev-C++, Code::Blocks, or Visual Studio).

## Author

Zainab Wasim
