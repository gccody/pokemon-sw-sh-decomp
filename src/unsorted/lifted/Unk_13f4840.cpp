// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_b6fb40;
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
u32 Unk_dcd370();
u32 Unk_dcd3f0(u32);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
u32 Unk_b6fb40_getField5(const Unk_b6fb40*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013f4840
u64 Unk_13f4840() {
    return Unk_dcd370();
}

// 0x71013f4860
u64 Unk_13f4860() {
    return Unk_dcd3f0(Unk_dcd370());
}

// 0x71013f4c90
u64 Unk_13f4c90() {
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    void* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    }
    return Unk_b6fb40_getField5(static_cast<const Unk_b6fb40*>(r0));
}
