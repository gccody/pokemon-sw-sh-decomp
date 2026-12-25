// Scope: common
// nn::nex::String: assigning UTF-16 text.
#include <nn/nex/String.h>
#include <algorithm>
#include <cstdlib>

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

// Writes `text` as UTF-8 in at most `size` bytes. Returns the end, or the start where the text doesn't fit.
inline char* Unk_Encode(char* begin, size_t size, const char16_t* text) {
    char* out = begin;
    char16_t c = *text;
    while (size != 0 && c != 0) {
        if (c < 0x80) {
            *out++ = static_cast<char>(c);
            size -= 1;
        } else if (c < 0x800) {
            if (size < 2)
                return begin;
*out++ = static_cast<char>(0xc0 | (c >> 6)); *out++ = static_cast<char>(0x80 | (c & 0x3f));
            size -= 2;
        } else {
            if (size < 3)
                return begin;
*out++ = static_cast<char>(0xe0 | (c >> 12)); *out++ = static_cast<char>(0x80 | ((c >> 6) & 0x3f)); *out++ = static_cast<char>(0x80 | (c & 0x3f));
            size -= 3;
        }
        c = *++text;
    }
    return out;
}

// As 0x71015bc1e0: at most `length` bytes of the text in UTF-8, all of it for -1.
// 0x71015bc340
void Unk_15bc340(nn::nex::String* self, const char16_t* text, size_t length) {
    char16_t empty = 0;
    if (text == nullptr)
        text = &empty;
    size_t limit = length == static_cast<size_t>(-1) ? length : length + 1;
    size_t size = 1;
    for (const char16_t* p = text; *p != 0; ++p)
        if (*p < 0x80) size += 1; else if (*p < 0x800) size += 2; else size += 3;
    size = std::min(size, limit);
    if (size == 0)
        size = 1;
    if (size > self->m_capacity) {
        if (self->m_ptr != nullptr && self->m_ptr != self->m_buf)
            Unk_Free(self->m_ptr);
        self->m_ptr = Unk_Allocate(size);
        self->m_capacity = size;
    }
    *Unk_Encode(self->m_ptr, size - 1, text) = '\0';
}
