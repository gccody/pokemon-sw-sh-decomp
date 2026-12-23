// Scope: common
#include <cstring>
#include <nn/nex/String.h>

// 0x71015b77e0
nn::nex::String Unk_15b77e0(const nn::nex::String& a, const char* b) {
    size_t size = strlen(a.m_ptr);
    if (size == 0) {
        return nn::nex::String(b);
    }
    if (b == nullptr || *b == 0) {
        return nn::nex::String(a);
    }
    size_t other = strlen(b);
    return nn::nex::String(a.m_ptr, size, b, other);
}
