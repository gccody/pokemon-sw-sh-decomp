// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1103960_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1103960_Self_18, field_54, 0x54);
struct Unk_1103960_Self {
    u64 _0[0x3];
    Unk_1103960_Self_18* field_18;
    void* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1103960_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1103960_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1103960_Self, field_30, 0x30);

// 0x7101103960
void* Unk_1103960(void* a0) {
    Unk_1103960_Self* self = static_cast<Unk_1103960_Self*>(a0);
    Unk_1103960_Self_18* p0 = self->field_18;
    void* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    return p2 == nullptr ? static_cast<void*>(self->field_30) : p2;
}
