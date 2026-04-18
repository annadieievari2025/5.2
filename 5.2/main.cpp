#include <iostream>
#include "Fuzzy.h"

using namespace std;

void myUnexpected() {
    cout << "unexpected error!" << endl;
    throw;
}

void myTerminate() {
    cout << "terminate called!" << endl;
    abort();
}

int main() {

    set_unexpected(myUnexpected);
    set_terminate(myTerminate);

    double x, l, r;

    cout << "Enter x, l, r: ";
    cin >> x >> l >> r;

    Fuzzy A(x, l, r);

    try {
        Fuzzy res = A.inverse6();
        cout << "Result: "
            << res.x << " "
            << res.l << " "
            << res.r << endl;
    }

    catch (int) {
        cout << "catch int" << endl;
    }
    catch (double) {
        cout << "catch double" << endl;
    }
    catch (exception e) {
        cout << "catch std::exception: " << e.what() << endl;
    }
    catch (Empty) {
        cout << "catch Empty" << endl;
    }
    catch (Error e) {
        cout << "catch Error: " << e.What() << endl;
    }
    catch (Derived e) {
        cout << "catch Derived: " << e.what() << endl;
    }
    catch (...) {
        cout << "Unknown exception" << endl;
    }

    system("pause");
    return 0;
}