// Scope: common
#include <types.h>

struct Unk_131fd80_S {
    u64 field_0;
    u64 field_8;
};
struct Unk_131fd80_Self {
    u8 _0[0xe0];
    Unk_131fd80_S* field_e0;
};
inline void Unk_Swap(Unk_131fd80_S& a, Unk_131fd80_S& b) {
    Unk_131fd80_S v = a;
    a = b;
    b = v;
}

// 0x710131fd80
void Unk_131fd80(void* a0, u32 a1, u32 a2) {
    Unk_131fd80_Self* self = static_cast<Unk_131fd80_Self*>(a0);
    Unk_Swap(self->field_e0[a1], self->field_e0[a2]);
}
