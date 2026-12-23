// Scope: common
#include <cstring>
#include <nn/nex/String.h>

// 0x71015b9f90
nn::nex::String Unk_15b9f90(void* a, void* b0) {
    const char* text = static_cast<const char*>(a);
    const nn::nex::String& b = *static_cast<nn::nex::String*>(b0);
    if (text == nullptr || *text == '\0') {
        return nn::nex::String(b);
    }
    size_t size = strlen(b.m_ptr);
    if (size == 0) {
        return nn::nex::String(text);
    }
    return nn::nex::String(text, strlen(text), b.m_ptr, size);
}
