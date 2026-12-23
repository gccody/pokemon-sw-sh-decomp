// Scope: common
#include <cstring>
#include <nn/nex/String.h>

// 0x71015bc850
nn::nex::String Unk_15bc850(const nn::nex::String& a, const nn::nex::String& b) {
    size_t size = strlen(a.m_ptr);
    if (size == 0) {
        return nn::nex::String(b);
    }
    size_t other = strlen(b.m_ptr);
    if (other == 0) {
        return nn::nex::String(a);
    }
    return nn::nex::String(a.m_ptr, size, b.m_ptr, other);
}
