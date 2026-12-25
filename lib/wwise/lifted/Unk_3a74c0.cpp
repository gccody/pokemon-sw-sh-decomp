// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a74c0_Self_70;
struct Unk_3a74c0_Self {
    u64 _0[0xe];
    Unk_3a74c0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a74c0_Self, field_70, 0x70);
struct Unk_3a74c0_Self_70_10;
struct Unk_3a74c0_Self_70 {
    u64 _0[0x2];
    Unk_3a74c0_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a74c0_Self_70, field_10, 0x10);
struct Unk_3a74c0_Self_70_10 {
    u64 _0[0x9];
    Unk_3a74c0_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a74c0_Self_70_10, field_48, 0x48);
void Unk_38ca70(void*, void*, bool, f32);

// 0x71003a74c0
void Unk_3a74c0(void* a0, void* a1, u32, f32 a3) {
    Unk_3a74c0_Self* self = static_cast<Unk_3a74c0_Self*>(a0);
    Unk_3a74c0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a74c0_Self_70_10* p1 = p0->field_10;
    Unk_3a74c0_Self_70_10* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_38ca70(reinterpret_cast<u8*>(p2) - 0x18, a1, false, a3);
        Unk_3a74c0_Self_70_10* p3 = p2->field_48;
        p2 = p3;
    }
}
