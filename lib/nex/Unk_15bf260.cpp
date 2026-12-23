// Scope: common
#include <cstdlib>
#include <types.h>

struct Unk_15bf260_Value {
    union {
        bool m_bool;
        u64 m_int;
        void* m_text;
    };
    u32 m_type;
};
inline void Unk_Free(void* p) {
    void* block = static_cast<u8*>(p) - 0x14;
    void (*release)(void*) = *static_cast<void (**)(void*)>(block);
    if (release != nullptr) {
        release(block);
    } else {
        free(block);
    }
}

// 0x71015bf260
Unk_15bf260_Value& Unk_15bf260(Unk_15bf260_Value& self, Unk_15bf260_Value& other) {
    if (&self != &other) {
        if (self.m_type == 4) {
            Unk_Free(self.m_text);
        }
        self.m_type = other.m_type;
        switch (other.m_type) {
        case 3:
            self.m_bool = other.m_bool;
            break;
        case 1:
        case 2:
            self.m_int = other.m_int;
            break;
        case 4:
            self.m_text = other.m_text;
            break;
        case 5:
        case 6:
            self.m_int = other.m_int;
            break;
        }
        other.m_type = 0;
    }
    return self;
}
