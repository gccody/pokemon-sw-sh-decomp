// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6de5b0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_6de5b0_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6de5b0_Self_10, field_2fa, 0x2fa);
struct Unk_6de5b0_Self {
    u64 _0[0x2];
    Unk_6de5b0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6de5b0_Self, field_10, 0x10);
struct Unk_6de5b0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_5d0e50(void*);

// 0x71006de5b0
bool Unk_6de5b0(void* a0) {
    Unk_6de5b0_Self* self = static_cast<Unk_6de5b0_Self*>(a0);
    Unk_6de5b0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
            return true;
        }
        Unk_5d0e50(self->field_10);
        Unk_6de5b0_Self_10* p1 = self->field_10;
        self->field_10 = nullptr;
        if (p1 == nullptr) {
            return false;
        }
        reinterpret_cast<Unk_6de5b0_Self_10_48*>(&p1->field_48)->vf3();
    }
    return false;
}
