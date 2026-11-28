#include <iostream>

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


int main()
{
    int number;
    cout << "Введіть число від 1 до 3999\n";
    cin >> number;
    cout << ToRoman(number);

}
