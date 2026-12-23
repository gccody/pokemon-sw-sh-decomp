// Scope: common
#include <types.h>

struct Unk_e43360_Self {
    u8 _0[0xc00];
    void* field_c00[16];
    u8 field_c80;
};
void Unk_e43c20(void*);
bool Unk_e43470(void*);

// 0x7100e43360
void Unk_e43360(void* a0) {
    Unk_e43360_Self* self = static_cast<Unk_e43360_Self*>(a0);
    if (self->field_c80 == 0) {
        if (!Unk_e43470(self)) {
            return;
        }
        self->field_c80 = 1;
    }
    for (u32 i = 0; i < 16; ++i) {
        void* p = self->field_c00[i];
        if (p != nullptr) {
            Unk_e43c20(p);
        }
    }
}
