// Scope: common
// nn::nex::String: making room, two texts put together, a number read.
#include <nn/nex/String.h>
#include <algorithm>
#include <cstdlib>
#include <cstring>

extern void* (*Unk_27f2a70)(size_t size);
extern void (*Unk_27f2a78)(void* p);

struct Unk_15bca80_Block {
    void (*m_free)(void* p);
    u64 _8;
    u32 m_size;
    char m_data[4];
};
inline char* Unk_Allocate(size_t size) {
    size_t total = (size + 0x1b) & ~static_cast<size_t>(7);
    auto* block = static_cast<Unk_15bca80_Block*>(Unk_27f2a70 != nullptr ? Unk_27f2a70(total)
                                                                         : malloc(total));
    block->m_free = Unk_27f2a78;
    block->m_size = size;
    return block->m_data;
}
inline void Unk_Free(void* p) {
    void* block = static_cast<u8*>(p) - 0x14;
    void (*release)(void*) = *static_cast<void (**)(void*)>(block);
    if (release != nullptr) {
        release(block);
    } else {
        free(block);
    }
}
inline void Unk_Copy(char* to, const char* from, size_t size) {
    while (size > 1 && *from != '\0') {
        *to++ = *from++;
        --size;
    }
    while (size > 0) {
        *to++ = '\0';
        --size;
    }
}
inline void Unk_Duplicate(const char* text, char** out) {
    size_t size = strlen(text) + 1;
    *out = Unk_Allocate(size);
    Unk_Copy(*out, text, size);
}
inline void Unk_Reserve(nn::nex::String* self, size_t size) {
    size_t capacity = size + 1;
    if (self->m_capacity >= capacity)
        return;
    char* data = Unk_Allocate(capacity);
    Unk_Copy(data, self->m_ptr, capacity);
    if (self->m_ptr != nullptr && self->m_ptr != self->m_buf)
        Unk_Free(self->m_ptr);
    self->m_ptr = data;
    self->m_capacity = capacity;
}

// 0x71015bca80
void Unk_15bca80(nn::nex::String* self, size_t size) {
    Unk_Reserve(self, size);
}

// The decimal number that a string starts with.
// 0x71015bd290
u64 Unk_15bd290(const nn::nex::String& self) {
    char* text;
    Unk_Duplicate(self.m_ptr, &text);
    char* end = nullptr;
    u64 value = strtoull(text, &end, 10);
    Unk_Free(text);
    return value;
}

// The first `length` characters of a string.
// 0x71015bc910
nn::nex::String Unk_15bc910(const nn::nex::String& self, size_t length) {
    length = std::min(length, strlen(self.m_ptr));
    nn::nex::String out;
    Unk_Reserve(&out, length);
    memcpy(out.m_ptr, self.m_ptr, length);
    out.m_ptr[length] = '\0';
    return out;
}

namespace nn {
namespace nex {

// 0x71015bd3a0
String::String(const char* first, size_t firstLength, const char* second, size_t secondLength) : m_ptr(m_buf) {
    m_buf[0] = '\0';
    m_capacity = sizeof(m_buf);
    Unk_Reserve(this, firstLength + secondLength);
    char* out = m_ptr;
    strcpy(out, first);
    strcpy(out + firstLength, second);
}

}  // namespace nex
}  // namespace nn
