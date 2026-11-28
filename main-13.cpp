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

    for (int i = 0; i < N; i++) {
        cout << "Запис " << i + 1 << ":" << endl;
        cout << "Прізвище та ім'я: ";
        getline(cin >> ws, arr[i].fullName);
        cout << "Знак Зодіаку: ";
        cin >> arr[i].sign;
        cout << "Дата народження (день місяць рік): ";
        cin >> arr[i].birthDate[0] >> arr[i].birthDate[1] >> arr[i].birthDate[2];
    }

    sort(arr, arr + N, [](const Zodiak& a, const Zodiak& b) {
        return a.birthDate[2] < b.birthDate[2];
    });

    cout << "\nВпорядковані записи за зростанням року народження:" << endl;
    for (int i = 0; i < N; i++) {
        cout << arr[i].fullName << " | " << arr[i].sign << " | "
             << arr[i].birthDate[0] << "." << arr[i].birthDate[1] << "." << arr[i].birthDate[2] << endl;
    }

    string searchSurname;
    cout << "\nВведіть прізвище для пошуку: ";
    cin >> searchSurname;

    bool found = false;
    for (int i = 0; i < N; i++) {
        string firstWord = arr[i].fullName.substr(0, arr[i].fullName.find(' '));
        if (firstWord == searchSurname) {
            cout << "Знайдено: " << arr[i].fullName << " | Знак Зодіаку: " << arr[i].sign
                 << " | Дата народження: " << arr[i].birthDate[0] << "."
                 << arr[i].birthDate[1] << "." << arr[i].birthDate[2] << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Людину з таким прізвищем не знайдено." << endl;
    }

    return 0;
}