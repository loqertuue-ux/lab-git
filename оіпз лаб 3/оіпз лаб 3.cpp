#include <iostream>
#include <fstream>

using namespace std;

void inputchecker()
{
    if (cin.fail())
    {
        throw "Incorrect input";
    }
}

void numberchecker(int n, double a, double b, double h)
{
    if (n <= 1 || a >= b || h <= 0)
    {
		throw "Incorrect numbers";
    }
}

double calculate(int n, double x)
{
    double y = 0;
    if (x < 0)
    {
        for (int i = 1; i <= n - 1; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                y += x - i * i + j;
            }
        }
    }
    else
    {
        for (int i = 0; i <= n - 1; i++)
        {
            y += (x - 1) / (i + 1);
        }
    }
    return y;
}

int main()
{
    int n, save;
    double a, b, h;

    try
    {
        cout << "Enter n (n > 1): ";
        cin >> n;
        inputchecker();

       
        cout << "Enter start of the interval a: ";
        cin >> a;
        inputchecker();

        cout << "Enter end of the interval b: ";
        cin >> b;
        inputchecker();

        cout << "Enter step h: ";
        cin >> h;
        inputchecker();

        numberchecker(n, a, b, h);

        cout << "Save to file? (1 - yes, 0 - no): ";
        cin >> save;
        inputchecker();

        ofstream fout;
        if (save == 1)
        {
            fout.open("test.txt");
        }

        for (double x = a; x <= b; x += h)
        {
            double y = calculate(n, x);
            cout << "x: " << x << "\ty: " << y << endl;
            if (save == 1)
            {
                fout << "x: " << x << "\ty: " << y << "\tn: " << n << endl;
            }
        }

        if (save == 1)
        {
            fout.close();
        }
    }
    catch (const char* ex)
    {
        cout << ex << endl;
        return -1;
    }
    catch (...)
    {
        cout << "Unknown error" << endl;
        return -2;
    }

	cout << "For github" << endl;

    return 0;

}