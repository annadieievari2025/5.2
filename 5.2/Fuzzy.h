#ifndef FUZZY_H
#define FUZZY_H

#include <exception>
#include <string>

using namespace std;

// ====== ÊËÀÑ ÍÅ×²ÒÊÎÃÎ ×ÈÑËÀ ======
class Fuzzy {
public:
    double x, l, r;

    Fuzzy(double x, double l, double r);

    void validate() const;

    // 6 âàğ³àíò³â ôóíêö³¿ îáåğíåíîãî ÷èñëà
    Fuzzy inverse1() const;
    Fuzzy inverse2() const throw();
    Fuzzy inverse3() const throw(std::exception);
    Fuzzy inverse4() const throw(); // Empty
    Fuzzy inverse5() const throw(); // Error
    Fuzzy inverse6() const throw(); // Derived
};

// ====== ÂËÀÑÍ² ÂÈÍßÒÊÈ ======

class Empty {};

class Error {
    string message;
public:
    Error(string msg);
    string What() const;
};

class Derived : public exception {
    string message;
public:
    Derived(string msg);
    const char* what() const noexcept override;
};

#endif