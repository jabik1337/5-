#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct Zodiak {
    string fullName;
    string sign;
    int birthDate[3];
};

int main() {
    const int N = 8;
    Zodiak arr[N];
    Zodiak* ptr = arr;

    for (int i = 0; i < N; i++) {
        cout << "Запис " << i + 1 << ":" << endl;
        cout << "Прізвище та ім'я: ";
        getline(cin >> ws, (ptr + i)->fullName);
        cout << "Знак Зодіаку: ";
        cin >> (ptr + i)->sign;
        cout << "Дата народження (день місяць рік): ";
        cin >> (ptr + i)->birthDate[0] >> (ptr + i)->birthDate[1] >> (ptr + i)->birthDate[2];
    }

    sort(ptr, ptr + N, [](const Zodiak& a, const Zodiak& b) {
        return a.birthDate[2] < b.birthDate[2];
    });

    cout << "\nВпорядковані записи за зростанням року народження:" << endl;
    for (int i = 0; i < N; i++) {
        Zodiak* cur = ptr + i;
        cout << cur->fullName << " | " << cur->sign << " | "
             << cur->birthDate[0] << "." << cur->birthDate[1] << "." << cur->birthDate[2] << endl;
    }

    string searchSurname;
    cout << "\nВведіть прізвище для пошуку: ";
    cin >> searchSurname;

    bool found = false;
    for (int i = 0; i < N; i++) {
        Zodiak* cur = ptr + i;
        string firstWord = cur->fullName.substr(0, cur->fullName.find(' '));
        if (firstWord == searchSurname) {
            cout << "Знайдено: " << cur->fullName << " | Знак Зодіаку: " << cur->sign
                 << " | Дата народження: " << cur->birthDate[0] << "."
                 << cur->birthDate[1] << "." << cur->birthDate[2] << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Людину з таким прізвищем не знайдено." << endl;
    }

    return 0;
}