// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1053560_S1 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1053560_S1, field_54, 0x54);
struct Unk_1053560_S3 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1053560_S3, field_54, 0x54);
struct Unk_1053560_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8(u64);
};
struct Unk_1053560_S0 {
    u64 _0[0xc];
    Unk_1053560_S3* field_60;
    Unk_1053560_S2* field_68;
    Unk_1053560_S1* field_70;
    Unk_1053560_S2* field_78;
    u8 _80[0x2e8];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1053560_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1053560_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1053560_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1053560_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1053560_S0, field_368, 0x368);
u64 Unk_1076f70(void*, u64);

// 0x7101053560
u64 Unk_1053560(void* a0, u64 a1) {
    Unk_1053560_S0* self = reinterpret_cast<Unk_1053560_S0*>(reinterpret_cast<u64>(a0) - 0x50);
    u64 r0 = Unk_1076f70(self->field_368, a1);
    Unk_1053560_S1* p0 = self->field_70;
    Unk_1053560_S2* p2;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_1053560_S2* p1 = self->field_78;
            if (p1 != nullptr) {
                p2 = p1;
                return p2->vf8(a1);
            }
            v0 = 0;
        } else {
            v0 = r0;
        }
    } else {
        v0 = r0;
    }
    Unk_1053560_S3* p3 = self->field_60;
    if (p3 == nullptr) {
        return v0;
    }
    if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) == 0) {
        return v0;
    }
    Unk_1053560_S2* p4 = self->field_68;
    if (p4 == nullptr) {
        return 0;
    }
    p2 = p4;
    return p2->vf8(a1);
}
