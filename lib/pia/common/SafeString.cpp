// Scope: common
// The members of pead's strings that aren't templates (lib/pia/common/SafeString.h). The terminator is defined in this
// file: it's a constant here and read from memory everywhere else.
#include "pia/common/SafeString.h"

#include <stdarg.h>

const char Unk_1f44105 = '\0';

namespace pead {

s32 Unk_171e060(char* to, size_t size, const char* format, va_list args);

namespace {

s32 Unk_171b360_format(char* to, size_t size, const char* format, va_list args) {
    s32 length = Unk_171e060(to, size, format, args);
    if (length < 0) {
        length = size - 1;
    }
    return length;
}

}  // namespace

inline s32 BufferedSafeStringBase<char>::Unk_171b360_args(const char* format, va_list args) {
    return Unk_171b360_format(buffer(), m_size, format, args);
}

inline s32 BufferedSafeStringBase<char>::Unk_171b440_args(const char* format, va_list args) {
    char* to = buffer();
    s32 length = calcLength();
    return length + Unk_171b360_format(to + length, m_size - length, format, args);
}

// 0x710171b270
SafeStringBase<char>& BufferedSafeStringBase<char>::vf2(const SafeStringBase<char>& other) {
    copy(other);
    return *this;
}

// 0x710171b340
void BufferedSafeStringBase<char>::vf3() const {
    buffer()[m_size - 1] = Unk_1f44105;
}

// 0x710171b360
s32 BufferedSafeStringBase<char>::Unk_171b360(const char* format, ...) {
    va_list args;
    va_start(args, format);
    s32 length = Unk_171b360_args(format, args);
    va_end(args);
    return length;
}

// 0x710171b440
s32 BufferedSafeStringBase<char>::Unk_171b440(const char* format, ...) {
    va_list args;
    va_start(args, format);
    s32 length = Unk_171b440_args(format, args);
    va_end(args);
    return length;
}

}  // namespace pead
