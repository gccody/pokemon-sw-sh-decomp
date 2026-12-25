// Scope: common
// Finding a string in another one, whatever the case of the letters.
#include <types.h>
#include <cctype>
#include <cstddef>

inline size_t Unk_Length(const char* s) {
    size_t n = 0;
    while (s[n] != '\0')
        ++n;
    return n;
}
inline int Unk_Compare(const char* a, const char* b, size_t n) {
    int x = toupper(static_cast<u8>(a[0])), y = toupper(static_cast<u8>(b[0]));
    size_t i = 1;
    while (x != 0 && x == y && n > 1) {
        x = toupper(static_cast<u8>(a[i]));
        y = toupper(static_cast<u8>(b[i]));
        --n;
        ++i;
    }
    return x - y;
}
// 0x710162a7b0
s64 Unk_162a7b0(const char* text, const char* part, size_t from) {
    if (text == nullptr || part == nullptr || *text == '\0' || *part == '\0')
        return -1;
    size_t length = Unk_Length(part);
    const char* found = nullptr;
    const char* at = text + from;
    char c = *at;
    for (size_t i = 0; i != static_cast<size_t>(-1) && c != '\0'; c = *++at, ++i) {
        if (length == 0 || Unk_Compare(at, part, length) == 0) {
            found = at;
            break;
        }
    }
    return found != nullptr ? found - text : -1;
}
