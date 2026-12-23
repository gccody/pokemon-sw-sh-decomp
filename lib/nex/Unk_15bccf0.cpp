// Scope: common
#include <nn/nex/String.h>

// 0x71015bccf0
size_t Unk_15bccf0(const nn::nex::String* self, char* out, size_t size) {
    const char* text = self->m_ptr;
    size_t i = 0;
    while (size > 1) {
        char c = text[i];
        if (c == '\0') {
            break;
        }
        --size;
        *out++ = c;
        ++i;
    }
    while (size > 0) {
        *out++ = '\0';
        --size;
    }
    return i + 1;
}
