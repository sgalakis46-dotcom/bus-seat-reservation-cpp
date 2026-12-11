#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
#include <cctype>

using namespace std;

// Satrni butun songa o'tkazish va oraliqni tekshirish
int sonOqish(int minVal, int maxVal) {
    string satr;
    if (!getline(cin, satr)) {
        return -999999; // Kiritish tugasa (EOF)
    }

    while (!satr.empty() && isspace(static_cast<unsigned char>(satr.front()))) satr.erase(satr.begin());
    while (!satr.empty() && isspace(static_cast<unsigned char>(satr.back()))) satr.pop_back();

    if (satr.empty()) {
        throw runtime_error("Son kiriting!");
    }

    size_t idx = 0;
    if (satr[0] == '-' || satr[0] == '+') idx = 1;
    if (idx == satr.size()) {
        throw runtime_error("Son kiriting!");
    }

    for (; idx < satr.size(); ++idx) {
        if (!isdigit(static_cast<unsigned char>(satr[idx]))) {
            throw runtime_error("Son kiriting!");
        }
    }

    int son = 0;
    try {
        son = stoi(satr);
    } catch (...) {
        throw runtime_error("Son kiriting!");
    }

    if (son < minVal || son > maxVal) {
        throw runtime_error("Son " + to_string(minVal) + " dan " + to_string(maxVal) + " gacha bo'lishi kerak!");
    }

    return son;
}

// Reysni tanlash va ro'yxatni ko'rsatish
int reysTanlash(const vector<string>& reyslar) {
    for (size_t i = 0; i < reyslar.size(); ++i) {
        cout << i + 1 << ". " << reyslar[i] << endl;
    }
    int tanlov = sonOqish(1, static_cast<int>(reyslar.size()));
    if (tanlov == -999999) return -1;
    return tanlov - 1;
}

// 1-amal: Tanlangan reysdagi joylarni ko'rish
void joylar(const vector<string>& reyslar, const vector<vector<string>>& jadval) {
    int r = reysTanlash(reyslar);
    if (r == -1) return;

    cout << reyslar[r] << ":" << endl;
    for (size_t j = 0; j < jadval[r].size(); ++j) {
        cout << "Joy " << j + 1 << ": " << (jadval[r][j].empty() ? "bo'sh" : jadval[r][j]) << endl;
    }
}

// Reysdagi hamma joylar bandligini tekshirish
bool hammaJoyBandmi(const vector<string>& reysJoylari) {
    for (const string& ism : reysJoylari) {
        if (ism.empty()) return false;
    }
    return true;
}

// 2-amal: Joy bron qilish
void bron(const vector<string>& reyslar, vector<vector<string>>& jadval) {
    int r = reysTanlash(reyslar);
    if (r == -1) return;

    if (hammaJoyBandmi(jadval[r])) {
        throw runtime_error("Barcha joylar band! (All seats are reserved)");
    }

    int j = sonOqish(1, static_cast<int>(jadval[r].size()));
    if (j == -999999) return;
    j -= 1;

    string ism;
    if (!getline(cin, ism)) return;

    if (!jadval[r][j].empty()) {
        throw runtime_error("Bu joy band!");
    }

    jadval[r][j] = ism;
    cout << "Joy bron qilindi." << endl;
}

// 3-amal: Bronni bekor qilish
void bekor(const vector<string>& reyslar, vector<vector<string>>& jadval) {
    int r = reysTanlash(reyslar);
    if (r == -1) return;

    int j = sonOqish(1, static_cast<int>(jadval[r].size()));
    if (j == -999999) return;
    j -= 1;

    if (jadval[r][j].empty()) {
        throw runtime_error("Bu joy bron qilinmagan!");
    }

    jadval[r][j].clear();
    cout << "Bron bekor qilindi." << endl;
}

int main() {
    vector<string> reyslar = {
        "Toshkent - Samarqand",
        "Toshkent - Buxoro",
        "Toshkent - Andijon"
    };

    vector<vector<string>> jadval(3, vector<string>(10, ""));

    while (true) {
        cout << "1 Joylarni ko'rish · 2 Joy bron qilish · 3 Bronni bekor qilish · 0 Chiqish" << endl;

        try {
            int amal = sonOqish(0, 3);
            if (amal == -999999 || amal == 0) {
                break;
            }

            if (amal == 1) {
                joylar(reyslar, jadval);
            } else if (amal == 2) {
                bron(reyslar, jadval);
            } else if (amal == 3) {
                bekor(reyslar, jadval);
            }
        } catch (const exception& e) {
            cout << "Xato: " << e.what() << endl;
        }
    }

    return 0;
}