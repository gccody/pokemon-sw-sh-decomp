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

inline void Unk_Free(void* p) {
    void* block = static_cast<u8*>(p) - 0x14;
    void (*release)(void*) = *static_cast<void (**)(void*)>(block);
    if (release != nullptr) {
        release(block);
    } else {
        free(block);
    }
}

inline void nn::nex::String::Unk_15bc310() {
    if (m_ptr != nullptr && m_ptr != m_buf)
        Unk_Free(m_ptr);
}

// A value of one of a few types.
struct Unk_15becc0_Value {
    union {
        s64 m_number;
        double m_double;
        u64 m_date;
        u64 m_unsigned;
        bool m_bool;
        char* m_text;
    };
    u32 m_type;
};
inline void Unk_Duplicate(const char* text, char** out) {
    size_t size = strlen(text) + 1;
    *out = Unk_Allocate(size);
    Unk_Copy(*out, text, size);
}


// 0x71015becc0
Unk_15becc0_Value& Unk_15becc0(Unk_15becc0_Value& self, const Unk_15becc0_Value& other) {
    if (&self != &other) {
        if (self.m_type == 4)
            Unk_Free(self.m_text);
        self.m_type = other.m_type;
        switch (other.m_type) {
            case 1:
                self.m_number = other.m_number;
                break;
            case 2:
                self.m_double = other.m_double;
                break;
            case 3:
                self.m_bool = other.m_bool;
                break;
            case 4:
                Unk_Duplicate(nn::nex::String(other.m_text).m_ptr, &self.m_text);
                break;
            case 5:
                self.m_date = other.m_date;
                break;
            case 6:
                self.m_unsigned = other.m_unsigned;
                break;
        }
    }
    return self;
}
