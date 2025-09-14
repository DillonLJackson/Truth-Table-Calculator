#include <iostream>

using namespace std;

// function declaration
void table1();
void table2();
void table3();
void table4();

int main()
{
    table1();
    cout << "\n\n";
    table2();
    cout << "\n\n";
    table3();
    cout << "\n\n";
    table4();

    return 0;
}
// function definitions
void table1()
{
    // initialize counter for truth values
    int falseCounter = 0;
    int truthCounter = 0;
    // title
    cout << "Check truth value for: (p+q)*(~p*~q)\n" << endl;
    // print out propositional values
    cout << "p" << " q" << "  ~p" << "  ~q" << "   p+q" << "   ~p*~q" << "    (p+q)*(~p*~q)" << endl;
    cout << "----------------------------------------------------\n";
    // initial loop loops i times where i is less than 4.
    for (int i = 0; i < (1 << 2); i++)
    {
        // shifts the variable each right 1 and grab the last bit each loop
        bool p = (i >> 1);
        bool q = (i >> 0) & 1;
        // take the truth values for p and q and equate
        bool r = !p;
        bool s = !q;
        bool x = p || q;
        bool y = (r && s);
        bool z = x && y;
        // loop through outcome and add to counter
        if (z == 1)
        {
            truthCounter += 1;
        }
        if (z == 0)
        {
            falseCounter += 1;
        }
        // print output
        cout << p << " " << q << "   " << r << "   " << s << "    " << x << "      " << y << "           " << z << endl;
    }
    // print out total truth values
    cout << "There are " << truthCounter << " truth cases.\n";
    // expression
    if (truthCounter > 0 && falseCounter == 0)
    {
        cout << "(p+q)*(~p*~q) is a tautology.";
    }
    else if (truthCounter == 0 && falseCounter > 0)
    {
        cout << "(p+q)*(~p*~q) is a contradiction.";
    }
    else
    {
        cout << "(p+q)*(~p*~q) is a contingency.";
    }
}
void table2()
{
    int truthCounter = 0;
    int falseCounter = 0;

    cout << "Check truth value for: (p<->q)->(~p<->~q)\n" << endl;
    cout << "p" << " q" << "  ~p" << "  ~q" << "   p<->q" << "   ~p<->~q" << "    (p<->q)->(~p<->~q)" << endl;
    cout << "-------------------------------------------------------------\n";

    for (int i = 0; i < (1 << 2); i++)
    {
        bool p = (i >> 1);
        bool q = (i >> 0) & 1;
        bool r = !p;
        bool s = !q;
        bool t = (p == q);
        bool u = (r == s);
        bool v = (!t || u);

        cout << p << " " << q << "   " << r << "   " << s << "     " << t << "        " << u << "              " << v << endl;

        if (v == 1)
        {
            truthCounter += 1;
        }
        if (v == 0)
        {
            falseCounter += 1;
        }
    }
    cout << "There are " << truthCounter << " truth cases.\n";

    if (truthCounter > 0 && falseCounter == 0)
    {
        cout << "(p+q)*(~p*~q) is a tautology.";
    }
    else if (truthCounter == 0 && falseCounter > 0)
    {
        cout << "(p+q)*(~p*~q) is a contradiction.";
    }
    else
    {
        cout << "(p+q)*(~p*~q) is a contingency.";
    }
}


void table3()
{
    int truthCounter = 0;
    int falseCounter = 0;

    cout << "Check truth value for: (p<->q)->(~p<->~q)\n" << endl;
    cout << "p" << " q" << " r" << " ~p" << "  p+q" << "   p*r" << "   ~p+r" << "   (~p+r)->(p*r)" << "   (p+q)*(~p+r)->(p*r)" << endl;
    cout << "------------------------------------------------------------------------------------------\n";

    for (int i = 0; i < (1 << 3); i++)
    {
        bool p = (i >> 2);
        bool q = (i >> 1) & 1;
        bool r = (i >> 0) & 1;
        bool t = !p;
        bool u = p || q;
        bool v = p && r;
        bool w = !p || r;
        bool x = (!w || v);
        bool y = u * x;

        cout << p << " " << q << " " << r << "  " << t << "   " << u << "     " << v << "      " << w << "          " << x << "                 " << y << endl;
        if (y == 1)
        {
            truthCounter += 1;
        }
        if (y == 0)
        {
            falseCounter += 1;
        }
    }

    cout << "There are " << truthCounter << " truth cases.\n";

    if (truthCounter > 0 && falseCounter == 0)
    {
        cout << "(p+q)*(~p*~q) is a tautology.";
    }
    else if (truthCounter == 0 && falseCounter > 0)
    {
        cout << "(p+q)*(~p*~q) is a contradiction.";
    }
    else
    {
        cout << "(p+q)*(~p*~q) is a contingency.";
    }
}


void table4()
{
    int truthCounter = 0;
    int falseCounter = 0;

    cout << "Check truth value for: ((p->r)->q)<->(p->(q->r))\n" << endl;
    cout << "p" << " q" << " r" << "  p->r" << "  q->r" << "   (p->r)->q" << "   p->(q->r)" << "    ((p->r)->q)<->(p->(q->r))" << endl;
    cout << "------------------------------------------------------------------------------------------\n";

    for (int i = 0; i < (1 << 3); i++)
    {
        bool p = (i >> 2);
        bool q = (i >> 1) & 1;
        bool r = (i >> 0) & 1;
        bool s = !p || r;
        bool t = !q || r;
        bool u = !s || q;
        bool v = !p || t;
        bool w = u == v;

        cout << p << " " << q << " " << r << "    " << s << "     " << t << "         " << u << "          " << v << "                    " << w << endl;

        if (w == 1)
        {
            truthCounter += 1;
        }
        if (w == 0)
        {
            falseCounter += 1;
        }
    }

    cout << "There are " << truthCounter << " truth cases.\n";

    if (truthCounter > 0 && falseCounter == 0)
    {
        cout << "(p+q)*(~p*~q) is a tautology.";
    }
    else if (truthCounter == 0 && falseCounter > 0)
    {
        cout << "(p+q)*(~p*~q) is a contradiction.";
    }
    else
    {
        cout << "(p+q)*(~p*~q) is a contingency.";
    }
    cout << endl;
}