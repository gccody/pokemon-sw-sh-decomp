// Scope: common
#include <stdarg.h>
#include <stdio.h>

#include <nn/nex/String.h>

// 0x71015b74e0: prints into the string; at most 255 characters.
// NON_MATCHING: the original loads the va_list again to copy it for vsnprintf.
void Unk_15b74e0(nn::nex::String* self, const char* format, ...) {
    va_list args;
    char text[0x100];
    va_start(args, format);
    vsnprintf(text, sizeof(text), format, args);
    va_end(args);
    if (self->m_ptr != text)
        Unk_15bc1e0(self, text, static_cast<size_t>(-1));
}
