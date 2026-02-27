#include "Money.h"
#include <iostream>
#include <sstream>
using namespace std;

static bool valid(int v)
{
    return v >= 0;
}

// --- Set ---
bool Money::Set500(int v) { if (valid(v)) { n500 = v; return true; } n500 = 0; return false; }
bool Money::Set200(int v) { if (valid(v)) { n200 = v; return true; } n200 = 0; return false; }
bool Money::Set100(int v) { if (valid(v)) { n100 = v; return true; } n100 = 0; return false; }
bool Money::Set50(int v) { if (valid(v)) { n50 = v; return true; } n50 = 0; return false; }
bool Money::Set20(int v) { if (valid(v)) { n20 = v; return true; } n20 = 0; return false; }
bool Money::Set10(int v) { if (valid(v)) { n10 = v; return true; } n10 = 0; return false; }
bool Money::Set5(int v) { if (valid(v)) { n5 = v; return true; } n5 = 0; return false; }
bool Money::Set2(int v) { if (valid(v)) { n2 = v; return true; } n2 = 0; return false; }
bool Money::Set1(int v) { if (valid(v)) { n1 = v; return true; } n1 = 0; return false; }

bool Money::Setc50(int v) { if (valid(v)) { c50 = v; return true; } c50 = 0; return false; }
bool Money::Setc25(int v) { if (valid(v)) { c25 = v; return true; } c25 = 0; return false; }
bool Money::Setc10(int v) { if (valid(v)) { c10 = v; return true; } c10 = 0; return false; }
bool Money::Setc5(int v) { if (valid(v)) { c5 = v; return true; } c5 = 0; return false; }
bool Money::Setc2(int v) { if (valid(v)) { c2 = v; return true; } c2 = 0; return false; }
bool Money::Setc1(int v) { if (valid(v)) { c1 = v; return true; } c1 = 0; return false; }

// --- Init ---
bool Money::Init(
    int a500, int a200, int a100, int a50, int a20, int a10, int a5, int a2, int a1,
    int ac50, int ac25, int ac10, int ac5, int ac2, int ac1)
{
    return
        Set500(a500) && Set200(a200) && Set100(a100) && Set50(a50) &&
        Set20(a20) && Set10(a10) && Set5(a5) && Set2(a2) && Set1(a1) &&
        Setc50(ac50) && Setc25(ac25) && Setc10(ac10) &&
        Setc5(ac5) && Setc2(ac2) && Setc1(ac1);
}

// --- Read ---
void Money::Read()
{
    int v[15];
    do {
        cout << "¬вед≥ть к≥льк≥сть купюр 500..1 грн ≥ монет 50..1 коп:" << endl;
        cout << "500 200 100 50 20 10 5 2 1 50к 25к 10к 5к 2к 1к" << endl;
        for (int i = 0; i < 15; i++) cin >> v[i];
    } while (!Init(
        v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], v[8],
        v[9], v[10], v[11], v[12], v[13], v[14]));
}

// --- Total ---
double Money::Total() const
{
    double sum =
        n500 * 500 + n200 * 200 + n100 * 100 + n50 * 50 + n20 * 20 +
        n10 * 10 + n5 * 5 + n2 * 2 + n1 * 1 +
        c50 * 0.5 + c25 * 0.25 + c10 * 0.1 + c5 * 0.05 + c2 * 0.02 + c1 * 0.01;
    return sum;
}

// --- toString ---
const char* Money::toString() const
{
    static string s;
    stringstream ss;

    double t = Total();
    int hryv = (int)t;
    int kop = (int)((t - hryv) * 100 + 0.5);

    ss << hryv << "," << (kop < 10 ? "0" : "") << kop << " грн";
    s = ss.str();
    return s.c_str();
}

// --- Display ---
void Money::Display() const
{
    cout << toString() << endl;
}

// --- Add ---
Money Money::Add(const Money& m) const
{
    Money r;
    r.Init(
        n500 + m.n500, n200 + m.n200, n100 + m.n100,
        n50 + m.n50, n20 + m.n20, n10 + m.n10,
        n5 + m.n5, n2 + m.n2, n1 + m.n1,
        c50 + m.c50, c25 + m.c25, c10 + m.c10,
        c5 + m.c5, c2 + m.c2, c1 + m.c1);
    return r;
}

// --- Sub ---
Money Money::Sub(const Money& m) const
{
    double result = Total() - m.Total();

    if (result < 0)
        result = 0;

    int kop = (int)(result * 100 + 0.5);

    Money r;
    r.Init(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);

    r.Setc1(kop);

    return r;
}
// --- Mul ---
Money Money::Mul(double k) const
{
    double total = Total() * k;
    int kop = (int)(total * 100 + 0.5);

    Money r;
    r.Init(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);

    r.c1 = kop;
    return r;
}