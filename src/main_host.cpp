#include "copy_engine.h"
#include <iostream>
int main(int argc, char** argv) {
  std::cout << "DS GAME PKG MANAGER - RMD (host prototype)\n";
  if (argc != 3) {
    std::cout << "Usage: ds_pkg_manager_host <source-file> <destination-file>\n";
    return 2;
  }
  const auto result = dsgame::copy_file_safely(argv[1], argv[2]);
  std::cout << result.message << " (" << result.bytes_copied << " bytes)\n";
  return result.ok ? 0 : 1;
}
