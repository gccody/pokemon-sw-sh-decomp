// Scope: common
#include <cstring>
#include <nn/nex/String.h>

// 0x71015b9f90
nn::nex::String Unk_15b9f90(const char* text, const nn::nex::String& b) {
    if (text == nullptr || *text == '\0') {
        return nn::nex::String(b);
    }
    size_t size = strlen(b.m_ptr);
    if (size == 0) {
        return nn::nex::String(text);
    }
    return nn::nex::String(text, strlen(text), b.m_ptr, size);
}
