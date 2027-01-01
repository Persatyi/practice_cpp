#ifndef WALLET_H
#define WALLET_H

class Wallet {
    public:
    Wallet(int = 0);

    int getGoldAmount() const {
        return goldAmount;
    }

    Wallet operator+(const Wallet& obj) const;


private:
    int goldAmount;
};

#endif // WALLET_H