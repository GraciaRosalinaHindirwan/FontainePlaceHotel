# Fontaine Palace Hotel — CLI Reservation System

A simple console-based hotel reservation system written in C++. Built to practice basic C++ concepts such as `struct`, arrays, functions, recursion, and formatted console output (`iomanip`).

## Features

- **Room Directory:** Displays all available rooms along with their type (Mondstadt, Liyue, Fontaine), nightly rate, and current availability status.
- **Room Reservation:** Collects guest details (name, ID number, phone number), validates room availability, calculates total stay cost, and updates room status to `Occupied`.
- **Check-Out:** Validates occupied rooms and resets their status back to `Available`.
- **Recursive Availability Counter:** Uses a recursive function to count remaining available rooms before booking.

## Room Tiers

| Room No. | Type | Rate / Night |
| :--- | :--- | :--- |
| 101, 102 | Mondstadt | Rp 500,000 |
| 201, 202 | Liyue | Rp 900,000 |
| 301, 302 | Fontaine | Rp 1,500,000 |

## Getting Started

### Prerequisites
- A C++ compiler (e.g., `g++` via MinGW on Windows)
- Windows OS *(Note: the code currently uses `system("cls")` and `system("pause")`, which are Windows-specific commands)*

### Compile & Run

1. Clone the repository:
   ```bash
   git clone [https://github.com/username/your-name-repo.git](https://github.com/username/your-name-repo.git)
   cd nama-repo-kamu
