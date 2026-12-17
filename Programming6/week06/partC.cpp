#include <iostream>
#include <string>
using namespace std;

class LoyaltyCard {
private:
    const string cardId;
    string owner;
    int stamps = 0;

protected:
    void addStamps(int n) { stamps += n; }

public:
    LoyaltyCard(string id, string o) : cardId(id), owner(o) {}
    void buy() { addStamps(1); }
    bool redeem() {
        if (stamps < 5) return false;
        stamps -= 5;
        return true;
    }
    string getCardId() const { return cardId; }
    string getOwner() const { return owner; }
    int getStamps() const { return stamps; }
};

class GoldCard : public LoyaltyCard {
private:
    const int monthlyBonus;
public:
    GoldCard(string id, string o, int bonus)
        : LoyaltyCard(id, o), monthlyBonus(bonus) {}
    void addMonthlyBonus() {
        addStamps(monthlyBonus);
    }
};

void printCard(const LoyaltyCard& c) {
    cout << c.getCardId() << " " << c.getOwner() << ", stamps: " << c.getStamps() << endl;
}

int main() {
    LoyaltyCard c("C001", "Ben");
    c.buy();
    c.buy();
    printCard(c);
    cout << c.redeem() << endl;

    GoldCard g("G001", "Mint", 5);
    g.buy();
    g.addMonthlyBonus();
    printCard(g);
    cout << g.redeem() << endl;
    printCard(g);
    return 0;
}