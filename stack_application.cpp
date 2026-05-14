/*
 * Mini Project-2 : Stack Application using Templates
 * Supports: int, char, float, double, string
 * Features: overflow/underflow detection, wrong-option handling (3 chances),
 *           continue/new stack choice on re-entry of same type.
 */

#include <iostream>
#include <string>
using namespace std;

#define MAX_SIZE 5

// ─────────────────────────────────────────────
// Template Stack Class
// ─────────────────────────────────────────────
template <class Type>
class Stack
{
        int TOP;
        Type stk[MAX_SIZE];

        public:
        Stack()
        {
                TOP = -1;
        }

        void push()
        {
                if (TOP == MAX_SIZE - 1)
                {
                        cout << "\nStack overflow. Cannot push more elements.\n";
                        return;
                }

                Type element;
                cout << "Enter element to push: ";
                cin >> element;

                stk[++TOP] = element;

                cout << "Element pushed successfully.\n";
        }

        void pop()
        {
                if (TOP == -1)
                {
                        cout << "\nStack underflow. No elements to pop.\n";
                        return;
                }

                cout << "Popped element: " << stk[TOP--] << "\n";
        }

        void display()
        {
                if (TOP == -1)
                {
                        cout << "\nStack is empty.\n";
                        return;
                }

                cout << "\nElements in stack:\n------------------" << endl;

                for (int i = TOP; i >= 0; i--)
                {
                        cout << stk[i];
                        cout << "\n";
                }
        }

        // Reset the stack (new stack case)
        void reset()
        {
                TOP = -1;
        }

        int getTop()
        {
                return TOP;
        }
};

// ─────────────────────────────────────────────
// Function to handle wrong menu choices
// Returns true if the user can try again
// Returns false if all chances are finished
// chance_count stores how many wrong choices were entered continuously
// Reset chance_count when user enters a correct option
// ─────────────────────────────────────────────
void handleWrongOption(int &wrongCount)
{
        wrongCount++;

        if (wrongCount == 1)
        {
                cout << "\n  [!] Invalid option. Please read the options carefully.\n";
        }
        else if (wrongCount == 2)
        {
                cout << "\n  [!!] Last chance. Please take care.\n";
        }
        else if (wrongCount >= 3)
        {
                cout << "\n  [!!!] Thanks for using our application. Please read the manual and come back properly.\n";
                exit(0);
        }
}

// ─────────────────────────────────────────────
// Sub-menu for all Stack<Type>
// ─────────────────────────────────────────────
template <class Type>
void runSubMenu(Stack<Type> &s, const string &typeName)
{
        cout << "\n  *** " << typeName << " stack application ready to use ***\n";

        int wrongCount = 0;

        while (true)
        {
                cout << "\n  ──── Sub Menu ────\n";
                cout << "  1. Push\n";
                cout << "  2. Pop\n";
                cout << "  3. Display Stack\n";
                cout << "  4. Main Menu\n";
                cout << "  Enter option: ";

                int choice;
                cin >> choice;

                if (cin.fail())
                {
                        cin.clear();
                        cin.ignore(1000, '\n');

                        handleWrongOption(wrongCount);

                        continue;
                }

                switch (choice)
                {
                        case 1:
                                s.push();
                                wrongCount = 0;
                                break;

                        case 2:
                                s.pop();
                                wrongCount = 0;
                                break;

                        case 3:
                                s.display();
                                wrongCount = 0;
                                break;

                        case 4:
                                wrongCount = 0;
                                return;

                        default:
                                handleWrongOption(wrongCount);
                                break;
                }
        }
}

// ─────────────────────────────────────────────
// Ask user: continue old stack or create new one
// Returns true = continue old, false = new stack
// ─────────────────────────────────────────────
bool askContinueOrNew(const string &typeName)
{
        int wrongCount = 0;

        while (true)
        {
                cout << "\n  You have already used the " << typeName << " stack.\n";
                cout << "  1. Continue old stack\n";
                cout << "  2. New stack\n";
                cout << "  Enter option: ";

                int ch;
                cin >> ch;

                if (cin.fail())
                {
                        cin.clear();
                        cin.ignore(1000, '\n');

                        handleWrongOption(wrongCount);

                        continue;
                }

                if (ch == 1)
                        return true;

                if (ch == 2)
                        return false;

                handleWrongOption(wrongCount);
        }
}

// ─────────────────────────────────────────────
// MAIN
// ─────────────────────────────────────────────
int main()
{
        // One stack object per type — persists across re-entries
        Stack<int>    intStack;
        Stack<char>   charStack;
        Stack<float>  floatStack;
        Stack<double> doubleStack;
        Stack<string> stringStack;

        // Track whether a type has been used before
        bool usedInt    = false;
        bool usedChar   = false;
        bool usedFloat  = false;
        bool usedDouble = false;
        bool usedString = false;

        int wrongCount = 0;

        while (true)
        {
                cout << "\n-------------------------\n";
                cout << "|   STACK APPLICATION   |\n";
                cout << "_________________________\n";

                cout << "  1. int\n";
                cout << "  2. char\n";
                cout << "  3. float\n";
                cout << "  4. double\n";
                cout << "  5. string\n";
                cout << "  6. exit\n";

                cout << "  Enter option: ";

                int mainChoice;
                cin >> mainChoice;

                if (cin.fail())
                {
                        cin.clear();
                        cin.ignore(1000, '\n');

                        handleWrongOption(wrongCount);

                        continue;
                }

                // Valid option entered → reset wrong count
                if (mainChoice >= 1 && mainChoice <= 6)
                        wrongCount = 0;

                switch (mainChoice)
                {
                        // ── INT ──
                        case 1:
                        {
                                if (usedInt)
                                {
                                        bool cont = askContinueOrNew("int");

                                        if (!cont)
                                                intStack.reset();
                                }

                                usedInt = true;

                                runSubMenu(intStack, "int");

                                break;
                        }

                        // ── CHAR ──
                        case 2:
                        {
                                if (usedChar)
                                {
                                        bool cont = askContinueOrNew("char");

                                        if (!cont)
                                                charStack.reset();
                                }

                                usedChar = true;

                                runSubMenu(charStack, "char");

                                break;
                        }

                        // ── FLOAT ──
                        case 3:
                        {
                                if (usedFloat)
                                {
                                        bool cont = askContinueOrNew("float");

                                        if (!cont)
                                                floatStack.reset();
                                }

                                usedFloat = true;

                                runSubMenu(floatStack, "float");

                                break;
                        }

                        // ── DOUBLE ──
                        case 4:
                        {
                                if (usedDouble)
                                {
                                        bool cont = askContinueOrNew("double");

                                        if (!cont)
                                                doubleStack.reset();
                                }

                                usedDouble = true;

                                runSubMenu(doubleStack, "double");

                                break;
                        }

                        // ── STRING ──
                        case 5:
                        {
                                if (usedString)
                                {
                                        bool cont = askContinueOrNew("string");

                                        if (!cont)
                                                stringStack.reset();
                                }

                                usedString = true;

                                runSubMenu(stringStack, "string");

                                break;
                        }

                        // ── EXIT ──
                        case 6:
                                cout << "\n  Exiting. Goodbye!\n";
                                return 0;

                        default:
                                handleWrongOption(wrongCount);
                                break;
                }
        }

        return 0;
}
