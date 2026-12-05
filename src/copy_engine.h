#pragma once
#include <filesystem>
#include <string>
namespace dsgame {
struct CopyResult { bool ok; std::string message; std::uintmax_t bytes_copied; };
CopyResult copy_file_safely(const std::filesystem::path& source,
                            const std::filesystem::path& destination);
}
