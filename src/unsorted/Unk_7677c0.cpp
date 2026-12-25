// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_7677c0_Self {
    u64 _0[0x13];
    void* field_98;
};
u32 Unk_7724f0(void*);
void Unk_779000(u64, u32);
void Unk_763a60(void*, bool);
// 0x71007677c0
void Unk_7677c0(void* a0, u32 a1) {
    Unk_7677c0_Self* self = static_cast<Unk_7677c0_Self*>(a0);
    u32 v = std::max(Unk_7724f0(self->field_98), a1) - a1;
    if (v > 0xff) {
        Unk_779000(reinterpret_cast<u64>(self->field_98), 0xff);
    } else {
        Unk_779000(reinterpret_cast<u64>(self->field_98), v);
    }
    Unk_763a60(self, true);
}
