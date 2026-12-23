// Scope: common
#include <cstdio>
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
inline void Unk_Free(void* p) {
    void* block = static_cast<u8*>(p) - 0x14;
    void (*release)(void*) = *static_cast<void (**)(void*)>(block);
    if (release != nullptr) {
        release(block);
    } else {
        free(block);
    }
}
class Unk_244f198 {
public:
    virtual ~Unk_244f198();

    void Reserve(size_t extra) {
        char* data = m_data;
        size_t length = m_end - data;
        size_t size = length + extra;
        size_t capacity = m_capacity;
        if (size > capacity) {
            do {
                capacity += capacity >> 1;
            } while (capacity < size);
            m_data = Unk_Allocate(capacity);
            m_capacity = capacity;
            memcpy(m_data, data, length + 1);
            m_end = m_data + length;
            if (m_buf != data) {
                Unk_Free(data);
            }
        }
    }

    char* m_data;
    size_t m_capacity;
    char* m_end;
    char m_buf[0x100];
    bool m_hex;
    bool m_prefix;
    bool field_122;
    bool m_pad;
};

// 0x71015bad10
Unk_244f198& Unk_15bad10(Unk_244f198* self, u64 value) {
    self->Reserve(0x20);
    const char* format;
    if (self->m_hex) {
        if (self->m_prefix) {
            strcat(self->m_end, "0x");
            self->m_end += 2;
        }
        format = self->m_pad ? "%016llx" : "%llx";
    } else {
        format = "%llu";
    }
    self->m_end += snprintf(self->m_end, 0x20, format, value);
    return *self;
}
