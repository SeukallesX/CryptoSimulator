#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

int main() {
    std::srand(std::time(0)); // seed RNG

    const int numCoins = 6;
    std::string coins[numCoins] = {"BTC", "ETH", "SOL", "XRP", "ADA", "DOGE"};
    double prices[numCoins] = {30000.0, 2000.0, 50.0, 0.5, 1.0, 0.1};
    double portfolio[numCoins] = {0.5, 2, 10, 100, 50, 500}; // owned coins

    std::cout << "=== Creative Crypto Coin Simulator ===\n\n";

    // Simulate 10 days
    for (int day = 1; day <= 10; ++day) {
        std::cout << "Day " << day << " Prices:\n";
        double maxChange = -100.0;
        double minChange = 100.0;
        std::string maxCoin, minCoin;

        for (int i = 0; i < numCoins; ++i) {
            // Random daily change between -5% and +5%
            double changePercent = (std::rand() % 11 - 5) / 100.0;

            // Random events
            int event = std::rand() % 100; // 0-99
            if (event < 5) { // 5% chance of hype
                changePercent += 0.05;
                std::cout << coins[i] << " got a hype boost! +5%\n";
            } else if (event > 95) { // 5% chance of crash
                changePercent -= 0.05;
                std::cout << coins[i] << " crashed! -5%\n";
            }

            prices[i] += prices[i] * changePercent;

            // Track biggest gain/loss
            if (changePercent > maxChange) { maxChange = changePercent; maxCoin = coins[i]; }
            if (changePercent < minChange) { minChange = changePercent; minCoin = coins[i]; }

            std::cout << std::setw(5) << coins[i] << ": $"
                      << std::fixed << std::setprecision(2)
                      << prices[i] << " ("
                      << (changePercent >= 0 ? "+" : "")
                      << changePercent * 100 << "%)\n";
        }

        // Portfolio value
        double totalValue = 0;
        for (int i = 0; i < numCoins; ++i) totalValue += prices[i] * portfolio[i];

        std::cout << "\nBiggest gain: " << maxCoin << " +" << maxChange*100 << "%\n";
        std::cout << "Biggest loss: " << minCoin << " " << minChange*100 << "%\n";
        std::cout << "Total portfolio value: $" << totalValue << "\n\n";
    }

    std::cout << "Simulation complete!\n";

    return 0;
}
