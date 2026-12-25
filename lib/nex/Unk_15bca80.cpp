// Scope: common
// nn::nex::String: making room.
#include <nn/nex/String.h>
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
// 0x71015bca80
void Unk_15bca80(nn::nex::String* self, size_t size) {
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
