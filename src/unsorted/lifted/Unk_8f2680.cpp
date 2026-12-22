// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_8f2680_Self_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2680_Self_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2680_Self_1b0_2e0;
struct Unk_8f2680_Self_1b0_2e8;
struct Unk_8f2680_Self_1b0 {
    u8 _0[0x2e0];
    Unk_8f2680_Self_1b0_2e0* field_2e0;
    Unk_8f2680_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8f2680_Self_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8f2680_Self_1b0, field_2e8, 0x2e8);
struct Unk_8f2680_Self {
    u8 _0[0x1b0];
    Unk_8f2680_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8f2680_Self, field_1b0, 0x1b0);
struct Unk_8f2680_Self_1b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2680_Self_1b0_2e8, field_48, 0x48);
struct Unk_8f2680_Self_1b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2680_Self_1b0_2e0, field_48, 0x48);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
void Unk_1314d30(void*, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x71008f2680
void Unk_8f2680(void* a0, u64 a1, void* a2, u32 a3, u32 a4) {
    Unk_8f2680_Self* self = static_cast<Unk_8f2680_Self*>(a0);
    Unk_8f2680_Self_1b0_2e8* p0 = self->field_1b0->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f2680_Self_1b0_2e8_48*>(&p0->field_48)->vf2();
        Unk_67be10_call(reinterpret_cast<Unk_67be10*>(p0), static_cast<const Unk_67be10_arg1*>(a2));
        reinterpret_cast<Unk_8f2680_Self_1b0_2e8_48*>(&p0->field_48)->vf3();
    } else {
        Unk_67be10_call(nullptr, static_cast<const Unk_67be10_arg1*>(a2));
    }
    Unk_8f2680_Self_1b0_2e0* p1 = self->field_1b0->field_2e0;
    if (p1 == nullptr) {
        Unk_1314d30(nullptr, a3, a4);
    } else {
        reinterpret_cast<Unk_8f2680_Self_1b0_2e0_48*>(&p1->field_48)->vf2();
        Unk_1314d30(p1, a3, a4);
        reinterpret_cast<Unk_8f2680_Self_1b0_2e0_48*>(&p1->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
}
