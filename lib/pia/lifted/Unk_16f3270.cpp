// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1749d80;
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32, u64);
};
struct Unk_16f3270_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16f3270_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16f3270_Local30, field_8, 0x8);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x152];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[8];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_180, 0x180);
struct Unk_16f3270_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f3270_Self, field_80, 0x80);
u64 Unk_1749d80_get(const Unk_1749d80*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016f3270
bool Unk_16f3270(void* a0) {
    Unk_16f3270_Self* self = static_cast<Unk_16f3270_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_27fc0a8_Data_0_8* p1 = p0->field_8;
    if (p1 == nullptr) {
        return false;
    }
    u8 v0 = p0->field_162;
    u32 v1 = p0->field_180[static_cast<u64>(v0) == 0];
    u32 v3;
    if (v1 == 0) {
        u32 v2 = p0->field_180[v0];
        v3 = v2;
    } else {
        v3 = v1;
    }
    u64 r0 = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(self->field_80));
    if (r0 == 0) {
        return false;
    }
    if (p1->vf12(v3, r0)) {
        return false;
    }
    Unk_16f3270_Local30 l0;
    l0.field_0 = 0x80000000000;
    l0.field_8 = 0;
    p1->vf7(&l0);
    return true;
}
