// Scope: common
#include <cstdlib>
#include <cstring>
#include <nn/nex/String.h>

extern void* (*Unk_27f2a70)(size_t size);
extern void (*Unk_27f2a78)(void* p);
struct Unk_Block {
    void (*m_free)(void* p);
    u64 _8;
    u32 m_size;
    char m_data[4];
};
inline char* Unk_Allocate(size_t size) {
    size_t total = (size + 0x1b) & ~static_cast<size_t>(7);
    Unk_Block* block = static_cast<Unk_Block*>(Unk_27f2a70 != nullptr ? Unk_27f2a70(total) : malloc(total));
    block->m_free = Unk_27f2a78;
    block->m_size = size;
    return block->m_data;
}
inline void Unk_Copy(char* out, const char* text, size_t size) {
    while (size > 1) {
        char c = *text;
        if (c == 0) {
            break;
        }
        --size;
        *out++ = c;
        ++text;
    }
    while (size > 0) {
        *out++ = 0;
        --size;
    }
}

// 0x71015ba6a0
void Unk_15ba6a0(const nn::nex::String& text, char** out) {
    const char* s = text.m_ptr;
    size_t size = strlen(s) + 1;
    *out = Unk_Allocate(size);
    Unk_Copy(*out, s, size);
}
