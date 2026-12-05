#include "copy_engine.h"
#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
int main() {
  namespace fs = std::filesystem;
  const auto root = fs::temp_directory_path() / "dsgame_pkg_manager_test";
  std::error_code ec; fs::remove_all(root, ec); fs::create_directories(root);
  const auto src = root / "sample.pkg", dst = root / "usb" / "sample.pkg";
  fs::create_directories(dst.parent_path());
  { std::ofstream f(src, std::ios::binary); f << "DS GAME test data"; }
  auto first = dsgame::copy_file_safely(src, dst);
  if (!first.ok || !fs::exists(src) || !fs::exists(dst)) return 1;
  auto second = dsgame::copy_file_safely(src, dst);
  if (second.ok) return 2;
  std::ifstream f(dst, std::ios::binary);
  std::string content((std::istreambuf_iterator<char>(f)), {});
  fs::remove_all(root, ec);
  if (content != "DS GAME test data") return 3;
  std::cout << "PASS\n";
  return 0;
}
