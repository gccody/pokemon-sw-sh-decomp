// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbc70;
struct Unk_10dae80_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0xe];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10dae80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10dae80_Self, field_18, 0x18);
bool Unk_15bbc70_check(const Unk_15bbc70*, const u32*);

// 0x71010dae80
void Unk_10dae80(void* a0, void* a1) {
    Unk_10dae80_Self* self = static_cast<Unk_10dae80_Self*>(a0);
    u32 l0;
    u32 l1;
label0:;
    l0 = 0x8074000f;
    if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1), reinterpret_cast<const u32*>(&l0))) {
    label1:;
        self->field_18 = 1;
    } else {
    label2:;
        l1 = 0x80740019;
        if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1),
                              reinterpret_cast<const u32*>(&l1))) {
        label3:;
            self->field_18 = 2;
        } else {
        label4:;
            self->field_18 = 0;
        }
    }
label5:;
    self->field_8 = 1;
}
