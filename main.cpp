#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class Firefly
{
int row, col;
public:
void set()
{
row = rand() % 5 + 1;
col = rand() % 5 + 1;
}
bool isCaught(int r, int c)
{
return r == row && c == col;
}
void hint(int r, int c)
{
cout << "Мимо! Светлячок";
if (row < r) cout << " выше";
if (row > r) cout << " ниже";
if (col < c) cout << " левее";
if (col > c) cout << " правее";
cout << endl;
}
};

int main()
{
srand(static_cast<unsigned>(time(nullptr)));
Firefly f;
f.set();
cout << "Поймайте светлячка на поле 5x5. У вас 4 попытки." << endl;

for (int i = 1; i <= 4; i++)
{
    int r, c;
    cout << "Попытка " << i << " (строка столбец): ";
    if (!(cin >> r >> c))
    {
        cout << "Нужно вводить числа." << endl;
        return 0;
    }
    if (f.isCaught(r, c))
    {
        cout << "Поймали! Победа!" << endl;
        return 0;
    }
    f.hint(r, c);
}
cout << "Светлячок улетел. Попробуйте ещё раз." << endl;
return 0;}
