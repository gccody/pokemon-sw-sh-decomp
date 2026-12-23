// Scope: common
#include <cstdlib>
#include <types.h>

struct Unk_15bd910_Self {
    u8 _0[8];
    char* field_8;
    u64 field_10;
    char* field_18;
    char field_20[0x100];
 void Reset() {
    field_8 = field_20;
    field_10 = sizeof(field_20);
    field_18 = field_20;
    field_20[0] = '\0';
    }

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

// 0x71015bd910
void Unk_15bd910(Unk_15bd910_Self* self) {
    if (reinterpret_cast<char(*)[0x100]>(self->field_8) != &self->field_20) {
        Unk_Free(self->field_8);
    }
self->Reset();
}
