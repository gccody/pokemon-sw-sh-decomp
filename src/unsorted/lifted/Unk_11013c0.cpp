// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11013c0_Self_168 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_11013c0_Self_168, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11013c0_Self_168, field_2fa, 0x2fa);
struct Unk_11013c0_Self {
    u64 _0[0x2d];
    Unk_11013c0_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_11013c0_Self, field_168, 0x168);
struct Unk_11013c0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_5d0e50(void*);

// 0x71011013c0
void Unk_11013c0(void* a0) {
    Unk_11013c0_Self* self = static_cast<Unk_11013c0_Self*>(a0);
    Unk_11013c0_Self_168* p0 = self->field_168;
    if (p0 == nullptr) {
        return;
    }
    if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
        return;
    }
    Unk_5d0e50(self->field_168);
    Unk_11013c0_Self_168* p1 = self->field_168;
    self->field_168 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11013c0_Self_168_48*>(&p1->field_48)->vf3();
}
