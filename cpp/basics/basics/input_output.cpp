// #include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>
// #include <string>

#include <bits/stdc++.h>

// using namespace std;

int main() {
    // Basic INPUT OUTPUT

    // Input
    std::string name;
    std::cout << "Enter your name: ";

    // Use std::getline for input that can contain spaces
    // std::cin >> name; would only read up to the first space.
    std::getline(std::cin, name);

    // Output
    std::cout<< "Hello! " << name << ". Good Morning!" <<std::endl;
    return 0;
}
