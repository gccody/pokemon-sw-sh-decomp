// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbc70;
struct Unk_10dae00_Self {
    u64 _0[0xd];
    u16 field_68;
    u8 _6a[0xe];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_10dae00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10dae00_Self, field_78, 0x78);
bool Unk_15bbc70_check(const Unk_15bbc70*, const u32*);

// 0x71010dae00
void Unk_10dae00(void* a0, void* a1) {
    Unk_10dae00_Self* self = static_cast<Unk_10dae00_Self*>(a0);
    u32 l0;
    u32 l1;
label0:;
    l0 = 0x8074000f;
    if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1), reinterpret_cast<const u32*>(&l0))) {
    label1:;
        self->field_78 = 1;
    } else {
    label2:;
        l1 = 0x80740019;
        if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1),
                              reinterpret_cast<const u32*>(&l1))) {
        label3:;
            self->field_78 = 2;
        } else {
        label4:;
            self->field_78 = 0;
        }
    }
label5:;
    self->field_68 = 1;
}
