// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
struct Unk_16b6c90_Self {
    u8 _0[0xb3];
    u8 field_b3;
    u8 _b4[0x4];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16b6c90_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_16b6c90_Self, field_b8, 0xb8);
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void* vf9(u8);
};
struct Unk_16b6c90_Local38 {
    Unk_16b6c90_Local38() {}
    Unk_16b6c90_Local38(const Unk_16b6c90_Local38&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b6c90_Local38, field_0, 0x0);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_16b6c90_Local38 Unk_16b00e0(void*, void*);
extern void* Unk_27fc2d8;

// 0x71016b6c90
void Unk_16b6c90(void* a0, u8 a1) {
    Unk_16b6c90_Self* self = static_cast<Unk_16b6c90_Self*>(a0);
    self->field_b3 = a1;
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    void* r1 = r0->vf9(a1);
    if (r1 == nullptr) {
        return;
    }
    u64 l1;
    Unk_16b6c90_Local38 l0 = Unk_16b00e0(r1, &l1);
    if (l0.field_0 != 0) {
        return;
    }
    self->field_b8 = l1;
}
