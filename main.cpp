#include "src/oops.hpp"
int main() {
    int userIntInput;
    inputValidator enterNumN1P1 (-1, 1, "Please enter an int between -1 and 1.\n");
    inputValidator enterYesNo (0, 1, "Enter,\n\t0: Quit Program\n\t1:Continue Program\n");
    std::string userInput;
    while (true) {
        userIntInput = enterNumN1P1.oops(userInput);
        if (enterYesNo.oops(userInput) == 0) {
            break;
        }
    }
    return 0;
}
