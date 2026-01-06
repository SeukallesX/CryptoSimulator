# Crypto Coin Price Simulator

A **creative and interactive C++ program** that simulates cryptocurrency price movements over multiple days, tracks a user portfolio, and shows random market events such as hype and crashes. This project is beginner-friendly, using **basic C++ features** such as arrays, loops, random numbers, and formatted output.

---

## Table of Contents
1. [Features](#features)
2. [Coins & Portfolio](#coins--portfolio)
3. [How It Works](#how-it-works)
4. [Getting Started](#getting-started)
5. [Compile and Run](#compile-and-run)
6. [Example Output](#example-output)
7. [Next Steps](#next-steps)
8. [License](#license)

---

## Features

- Simulates **price changes** for multiple cryptocurrencies over 10 days.
- Tracks a **portfolio of coins** and calculates total value daily.
- Includes **random events**:
  - Hype (+5% price boost)
  - Crash (-5% price drop)
- Displays **daily summaries**:
  - Biggest gain and loss
  - Portfolio value
- Fully formatted and easy-to-read output.

---

## Coins & Portfolio

The program includes the following coins with starting prices and example portfolio:

| Coin | Starting Price ($) | Portfolio Owned |
|------|-----------------|----------------|
| BTC  | 30,000          | 0.5            |
| ETH  | 2,000           | 2              |
| SOL  | 50              | 10             |
| XRP  | 0.5             | 100            |
| ADA  | 1.0             | 50             |
| DOGE | 0.1             | 500            |

*These values can be easily modified in `main.cpp` to simulate your own scenarios.*

---

## How It Works

1. **Random Price Changes**  
   Each day, each coin changes by **-5% to +5%** randomly.
2. **Random Events**  
   A 5% chance of “hype” (+5%) or “crash” (-5%) affects individual coins.
3. **Portfolio Calculation**  
   The program multiplies each coin’s current price by the number owned to calculate **total portfolio value**.
4. **Daily Summary**  
   Shows which coin gained or lost the most and the portfolio value at the end of each day.

---

## Getting Started

1. **Clone this repository:**

```bash
git clone https://github.com/YOUR_USERNAME/crypto-price-simulator.git
cd crypto-price-simulator
