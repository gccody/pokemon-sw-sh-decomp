// Scope: common
// Writes a line of the packet statistics. A file of its own: the callers' code (Unk_1739e40.cpp) wasn't split by its
// arguments, so its definition wasn't visible there.
#include <stdarg.h>
#include <types.h>

namespace nn {
namespace util {
int VSNPrintf(char* to, size_t size, const char* format, va_list args);
}
}  // namespace nn

extern void (*Unk_27fc0c0)(const char* text);  // writes a line

static char s_Text[0x200];

// 0x710173a1c0
void Unk_173a1c0(const char* format, ...) {
    va_list args;
    va_start(args, format);
    nn::util::VSNPrintf(s_Text, sizeof(s_Text), format, args);
    va_end(args);
    if (Unk_27fc0c0 != nullptr) {
        Unk_27fc0c0(s_Text);
    }
}
