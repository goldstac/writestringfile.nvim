#include <fstream>
#include <iostream>
#include <string>

void write_file(const std::string &filepath, const std::string &content) {
  std::ofstream file(filepath, std::ios::app);
  file << content << '\n';
}

int main() {
  write_file("showoff.text", "Hello from writestringfile!\n");
  return 0;
}
