// Scope: common
// Finds a movie's container by its file's extension. Placeholder names: rename once the class is
// known.
#include <cctype>
#include <string>

#include <types.h>

namespace movie {
enum ContainerType : u32 {};
}  // namespace movie
struct Unk_661880_Self;

// 0x7100663630: 1 for MPEG-4, 2 for Matroska, 3 for WebM, 0 for any other.
u32 Unk_663630(Unk_661880_Self* /*self*/, void* path, movie::ContainerType* type) {
    if (path == nullptr || type == nullptr)
        return 0x100b;
    std::string name(static_cast<const char*>(path));
    const size_t dot = name.rfind(".");
    std::string extension = name.substr(dot, name.size() - dot);
    for (size_t i = 0; extension[i] != '\0'; ++i)
        extension[i] = static_cast<char>(tolower(extension[i]));
    movie::ContainerType found;
    if (extension.compare(std::string(".mp4")) == 0)
        found = movie::ContainerType(1);
    else if (extension.compare(std::string(".m4a")) == 0)
        found = movie::ContainerType(1);
    else if (extension.compare(std::string(".mkv")) == 0)
        found = movie::ContainerType(2);
    else if (extension.compare(std::string(".webm")) == 0)
        found = movie::ContainerType(3);
    else
        found = movie::ContainerType(0);
    *type = found;
    return 0;
}
