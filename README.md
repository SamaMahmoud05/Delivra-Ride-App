# Delivra Ride App

A C++ console app that simulates a small ride-hailing service. Request a ride, pick one of three randomly offered drivers, rate the trip, and keep a history of every ride on disk.

## What it does

- **Request a ride**: enter your name, phone, pickup point, destination and an offer.
- **Show available drivers**: the app offers three drivers at random from a built-in list of 30, you choose one, then rate the trip from 1 to 5.
- **Show ride history**: prints everything saved so far.
- Every request and rating is appended to `Delivra_rides_history.txt`.

## Built with

- C++ using only the standard library
- Object-oriented design: a `person` base class with `client` and `Driver` derived classes
- File I/O with `fstream`

## How to run

Compile the single source file, then run it:

```bash
g++ pro.cpp -o delivra
./delivra
```

On Windows:

```bash
g++ pro.cpp -o delivra.exe
delivra.exe
```

The app writes `Delivra_rides_history.txt` in the folder you run it from.

## Files

- `pro.cpp` - the whole application
- `Delivra_rides_history.txt` - sample output from a session
