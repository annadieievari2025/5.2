#include "Fuzzy.h"
#include <iostream>

using namespace std;

Fuzzy::Fuzzy(double x, double l, double r) {
    this->x = x;
    this->l = l;
    this->r = r;
}

void Fuzzy::validate() const {
    if (x == 0 || x == l || x == -r)
        throw;
}


Error::Error(string msg) {
    message = msg;
}

string Error::What() const {
    return message;
}

Derived::Derived(string msg) {
    message = msg;
}

const char* Derived::what() const noexcept {
    return message.c_str();
}

Fuzzy Fuzzy::inverse1() const {
    if (x == 0 || x == l || x == -r)
        throw 1;

    return Fuzzy(1 / x, 1 / (x - l), 1 / (x + r));
}

Fuzzy Fuzzy::inverse2() const throw() {
    if (x == 0 || x == l || x == -r)
        throw 1.0;

    return Fuzzy(1 / x, 1 / (x - l), 1 / (x + r));
}

Fuzzy Fuzzy::inverse3() const throw(std::exception) {
    if (x == 0 || x == l || x == -r)
        throw exception("std exception");

    return Fuzzy(1 / x, 1 / (x - l), 1 / (x + r));
}

Fuzzy Fuzzy::inverse4() const throw() {
    if (x == 0 || x == l || x == -r)
        throw Empty();

    return Fuzzy(1 / x, 1 / (x - l), 1 / (x + r));
}

Fuzzy Fuzzy::inverse5() const throw() {
    if (x == 0)
        throw Error("x == 0");
    if (x == l)
        throw Error("x == l");
    if (x == -r)
        throw Error("x == -r");

    return Fuzzy(1 / x, 1 / (x - l), 1 / (x + r));
}

Fuzzy Fuzzy::inverse6() const throw() {
    if (x == 0)
        throw Derived("x == 0");
    if (x == l)
        throw Derived("x == l");
    if (x == -r)
        throw Derived("x == -r");

    return Fuzzy(1 / x, 1 / (x - l), 1 / (x + r));
}