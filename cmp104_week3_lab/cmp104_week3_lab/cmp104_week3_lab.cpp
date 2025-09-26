#include "spacer.cpp"
using namespace std;

int main()
{
    // 1
    int input;
    cout << "enter an integer: "; cin >> input;
    if (input % 2 == 0) {
        cout << input << " is even" << endl;
    }
    else {
        cout << input << " is odd" << endl;
    }

    spacer();
    // 2
    int score;
    cout << "enter spellcasting score: "; cin >> score;
    while (score < 0 || score > 100) {
        cout << "no it wasn't. enter your REAL spellcasting score: "; cin >> score;
    }
    if (score < 60) cout << "i'm afraid to say you're a muggle" << endl;
    else if (score < 70) cout << "you're an apprentice" << endl;
    else if (score < 80) cout << "you're an enchanter" << endl;
    else if (score < 90) cout << "you're a spellbinder" << endl;
    else cout << "you're an archmage. what are you doing here?" << endl;

    spacer();
    // 3
    int operand1, operand2; char operation;
    cout << "enter first energy reading: "; cin >> operand1;
    cout << "enter operation (+, -, *, /): "; cin >> operation;
    cout << "enter second energy reading: "; cin >> operand2;
    switch (operation) {
    case '+':
        cout << "fused energy: " << operand1 + operand2 << endl;
        break;
    case '-':
        cout << "fissioned energy: " << operand1 - operand2 << endl;
        break;
    case '*':
        cout << "amplified energy: " << operand1 * operand2 << endl;
        break;
    case '/':
        cout << "divided energy: " << operand1 / operand2 << endl; // i suppose they just gave up on this one
        break;
    default:
        cout << "i hate you so much" << endl;
    }

    spacer();
    // 4
    int year; bool isLeapYear = false;
    cout << "enter year to calibrate time portal: "; cin >> year;
    if (year % 4 == 0) {
        isLeapYear = true;
    }
    if (year % 100 == 0) {
        isLeapYear = false;
    }
    if (year % 400 == 0) {
        isLeapYear = true;
    }

    if (isLeapYear)
        cout << year << " is a temporal leap year. portal is stable" << endl;
    else
        cout << year << " is not a temporal leap year. portal is unstable" << endl;
    
    spacer();
    // 5
    int ingredient;
    cout << "enter ingredient number: "; cin >> ingredient;
    switch (ingredient) {
    case 1:
        cout << "you brewed a healing potion";
        break;
    case 2:
        cout << "you brewed an invis potion";
        break;
    case 3:
        cout << "you brewed a strength potion";
        break;
    case 4:
        cout << "you brewed a speed potion";
        break;
    default:
        cout << "i've never seen that kind of potion before. i wouldn't recommend drinking it";
    }
    int a, b, c, bool canFormTri, isEquilateral;
    cout << "enter length of side 1: "; cin >> a;
    cout << "enter length of side 2: "; cin >> b;
    cout << "enter length of side 3: "; cin >> c;
    canFormTri = (a + b > c) && (a + c > b) && (b + c > a);
    isEquilateral = (a == b) && (b == c);
}