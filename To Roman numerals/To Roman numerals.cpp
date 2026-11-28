#include <iostream>
#include <windows.h>
using namespace std;

// оголошує функцію, яка приймає ціле число num і повертає рядок
string ToRoman(int num)
{
    //перевіряє, чи більше або дорівнює число певному значенню
    //Якщо так, то повертає відповідну римську літеру 
    //і додає до неї результат цієї ж функції для залишку числа
    if (num >= 1000) return "M" + ToRoman(num - 1000);
    if (num >= 900)  return "CM" + ToRoman(num - 900);
    if (num >= 500)  return "D" + ToRoman(num - 500);
    if (num >= 400)  return "CD" + ToRoman(num - 400);
    if (num >= 100)  return "C" + ToRoman(num - 100);
    if (num >= 90)   return "XC" + ToRoman(num - 90);
    if (num >= 50)   return "L" + ToRoman(num - 50);
    if (num >= 40)   return "XL" + ToRoman(num - 40);
    if (num >= 10)   return "X" + ToRoman(num - 10);
    if (num >= 9)    return "IX" + ToRoman(num - 9);
    if (num >= 5)    return "V" + ToRoman(num - 5);
    if (num >= 4)    return "IV" + ToRoman(num - 4);
    if (num >= 1)    return "I" + ToRoman(num - 1);
    return "";//коли число зменшується до 0 повертає порожній рядок
}

//приймає рядок і повертає ціле число
int ToArabic(const string& s) 
{
    //створює змінні
    int total = 0;
    int previous = 0;

    //Цикл від останього числа до першого
    for (int i = s.length() - 1; i >= 0; i--) {
        int present = 0;
        //Римська літера в арабське число
        switch (s[i])
        {
        case 'I': present = 1; break;
        case 'V': present = 5; break;
        case 'X': present = 10; break;
        case 'L': present = 50; break;
        case 'C': present = 100; break;
        case 'D': present = 500; break;
        case 'M': present = 1000; break;
        }

        //якщо теперішня цифра менша за попередню віднімається від суми, інакше — додається
        if (present < previous) total -= present;
        else total += present;

        //запам'ятовує теперішню цифру як попередню
        previous = present;
    }
    return total;
}



int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    int number;
    cout << "Введіть число від 1 до 3999\n";
    cin >> number;
    if (number > 0 and number < 4000)
    {
        cout << ToRoman(number);
        cout << "\nПереводимо назад в арабське число\n";
        cout << ToArabic(ToRoman(number));
    }
    if (number < 0)
    {
        cout << "Введено менше 0, введіть число від 1 до 3999\n";
    }
    if (number > 3999)
    {
        cout << "Введено більше 3999, введіть число від 1 до 3999\n";
    }
    if (number != 0)
    {
        cout << "";
    }
    else
    {
        cout << "Введено букви або нуль, введіть число від 1 до 3999\n";
    }
}
