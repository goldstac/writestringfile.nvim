#include <fstream>
#include <iostream>
#include <string>

void write_file(const std::string& filepath, const std::string& content) {
    std::ofstream file(filepath);
    file << content;
}

int main() {
    write_file("showoff.text", "Hello from writestringfile!\n");
    return 0;
}
