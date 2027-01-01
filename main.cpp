#include <iostream>

#include "wallet.h"

int main() {
    Wallet a(10), b(43), c(28);
    Wallet data = a + b + c;
    std::cout << data.getGoldAmount() << '\n';

    return 0;
}