int main() {
    // ANSI escape codes for colors
    string red = "\033[31m";
    string green = "\033[32m";
    string yellow = "\033[33m";
    string blue = "\033[34m";
    string reset = "\033[0m"; // reset to default

    cout << red << "This is red text" << reset << endl;
    cout << green << "This is green text" << reset << endl;
    cout << yellow << "This is yellow text" << reset << endl;
    cout << blue << "This is blue text" << reset << endl;

    return 0;
}
