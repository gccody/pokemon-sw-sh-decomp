// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3be850_Ctx;
struct Unk_38e160_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual Unk_38e160_Self_200* vf23(void*);
};
struct Unk_38e160_Self {
    u64 _0[0x33];
    u64 field_198;
    u8 _1a0[0x60];
    Unk_38e160_Self_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_38e160_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_38e160_Self, field_200, 0x200);
bool Unk_38e1c0(void*);

// 0x710038e160
Unk_38e160_Self_200* Unk_38e160(Unk_3be850_Ctx* a0, void* a1) {
    Unk_38e160_Self* self = reinterpret_cast<Unk_38e160_Self*>(a0);
    u64 v0 = self->field_198;
    if (v0 == reinterpret_cast<u64>(a1) && !Unk_38e1c0(self)) {
        return reinterpret_cast<Unk_38e160_Self_200*>(0x1);
    }
    Unk_38e160_Self_200* p0 = self->field_200;
    if (p0 != nullptr) {
        return p0->vf23(a1);
    }
    return p0;
}
