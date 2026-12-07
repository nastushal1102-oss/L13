#include <iostream>
#include <stack>
#include <iomanip>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // Оголошення стеку для зберігання цілих чисел
    stack<int> myStack;

    int n;
    cout << "Введіть кількість елементів стеку: ";
    cin >> n;

    // Перевірка, чи введено коректну кількість елементів
    if (n <= 0) {
        cout << "Стек порожній. Неможливо обчислити середнє арифметичне.\n";
        return 0;
    }

    // Заповнення стеку елементами за допомогою методу push()
    cout << "Введіть " << n << " цілих чисел:\n";
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        myStack.push(value); // Додаємо елемент на вершину стеку
    }

    int sum = 0;                 // Змінна для накопичення суми елементів
    int count = myStack.size();  // Зберігаємо початкову кількість елементів стеку

    cout << "\nВилучення елементів зі стеку (принцип LIFO): ";
    // Поки стек не порожній, читаємо верхній елемент і видаляємо його
    while (!myStack.empty()) {
        int current = myStack.top(); // Отримуємо значення з вершини стеку
        cout << current << " ";
        sum += current;              // Додаємо до загальної суми
        myStack.pop();               // Видаляємо верхній елемент зі стеку
    }
    cout << endl;

    // Обчислюємо середнє арифметичне (приводимо sum до типу double для точного ділення)
    double average = static_cast<double>(sum) / count;

    // Виведення результатів обчислень
    cout << fixed << setprecision(2);
    cout << "Сума елементів стеку: " << sum << endl;
    cout << "Середнє арифметичне елементів стеку: " << average << endl;

    return 0;
}