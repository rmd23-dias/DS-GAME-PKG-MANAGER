#include "copy_engine.h"
#include <array>
#include <fstream>
namespace fs = std::filesystem;
namespace dsgame {
CopyResult copy_file_safely(const fs::path& source, const fs::path& destination) {
  std::error_code ec;
  if (!fs::exists(source, ec) || ec || !fs::is_regular_file(source, ec))
    return {false, "Source is not an accessible regular file", 0};
  if (fs::exists(destination, ec))
    return {false, "Destination already exists; refusing to overwrite", 0};
  if (ec) return {false, "Cannot inspect destination", 0};
  const fs::path parent = destination.parent_path();
  if (!parent.empty() && (!fs::exists(parent, ec) || ec || !fs::is_directory(parent, ec)))
    return {false, "Destination directory does not exist", 0};
  const fs::path temp = destination.string() + ".dsgame-part";
  if (fs::exists(temp, ec)) return {false, "Temporary file already exists", 0};
  std::ifstream in(source, std::ios::binary);
  if (!in) return {false, "Cannot open source", 0};
  std::ofstream out(temp, std::ios::binary | std::ios::trunc);
  if (!out) return {false, "Cannot create temporary destination", 0};
  std::array<char, 1024 * 1024> buffer{};
  std::uintmax_t total = 0;
  while (in) {
    in.read(buffer.data(), static_cast<std::streamsize>(buffer.size()));
    const auto count = in.gcount();
    if (count > 0) {
      out.write(buffer.data(), count);
      if (!out) { out.close(); fs::remove(temp, ec); return {false, "Write failed", total}; }
      total += static_cast<std::uintmax_t>(count);
    }
  }
  if (!in.eof()) { out.close(); fs::remove(temp, ec); return {false, "Read failed", total}; }
  out.flush();
  if (!out) { out.close(); fs::remove(temp, ec); return {false, "Flush failed", total}; }
  out.close();
  const auto source_size = fs::file_size(source, ec);
  if (ec || source_size != total) { fs::remove(temp, ec); return {false, "Size verification failed", total}; }
  fs::rename(temp, destination, ec);
  if (ec) { fs::remove(temp, ec); return {false, "Could not finalize destination", total}; }
  return {true, "Copy completed; source retained", total};
}
}
