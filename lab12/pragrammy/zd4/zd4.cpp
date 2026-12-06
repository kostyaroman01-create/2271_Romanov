#include "box.hpp"
#include <iostream>

int main() {
    static box s(1, 2, 3);
    s.adres("static");

    box st(4, 5, 6);
    st.adres("stack");

    box* h = new box(7, 8, 9);
    h->adres("heap");
    delete h;

    return 0;
}