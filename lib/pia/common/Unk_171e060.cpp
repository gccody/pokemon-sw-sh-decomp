// Scope: common
// pead's vsnprintf: the length without the terminator, cut to the buffer's. It follows the conversions of strings to
// numbers (0x710171b640-0x710171e05c). Names are placeholders (lib/pia/README.md).
#include "pia/common/SafeString.h"

namespace nn {
namespace util {
int VSNPrintf(char* to, size_t size, const char* format, va_list args);
}  // namespace util
}  // namespace nn

namespace pead {

// 0x710171e060
s32 Unk_171e060(char* to, size_t size, const char* format, va_list args) {
    if (size == 0) {
        return -1;
    }
    s32 length = nn::util::VSNPrintf(to, size, format, args);
    if (length < 0 || static_cast<size_t>(length) >= size) {
        to[size - 1] = Unk_1f44105;
    }
    return static_cast<size_t>(length) < size ? length : size - 1;
}

}  // namespace pead
