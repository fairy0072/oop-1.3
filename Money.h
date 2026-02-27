#pragma once
#include <string>

class Money
{
private:
    int n500, n200, n100, n50, n20, n10, n5, n2, n1;
    int c50, c25, c10, c5, c2, c1;

public:
    // Get
    int Get500() const { return n500; }
    int Get200() const { return n200; }
    int Get100() const { return n100; }
    int Get50()  const { return n50; }
    int Get20()  const { return n20; }
    int Get10()  const { return n10; }
    int Get5()   const { return n5; }
    int Get2()   const { return n2; }
    int Get1()   const { return n1; }

    int Getc50() const { return c50; }
    int Getc25() const { return c25; }
    int Getc10() const { return c10; }
    int Getc5()  const { return c5; }
    int Getc2()  const { return c2; }
    int Getc1()  const { return c1; }

    // Set
    bool Set500(int);
    bool Set200(int);
    bool Set100(int);
    bool Set50(int);
    bool Set20(int);
    bool Set10(int);
    bool Set5(int);
    bool Set2(int);
    bool Set1(int);

    bool Setc50(int);
    bool Setc25(int);
    bool Setc10(int);
    bool Setc5(int);
    bool Setc2(int);
    bool Setc1(int);

    bool Init(
        int, int, int, int, int, int, int, int, int,
        int, int, int, int, int, int);

    void Read();
    void Display() const;
    const char* toString() const;

    double Total() const;

    Money Add(const Money&) const;
    Money Sub(const Money&) const;
    Money Mul(double) const;
};