// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137baa0;
struct Unk_137bab0;
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_13e72b0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e72b0_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_13e7340_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e7340_Arg1, field_8, 0x8);
u32 Unk_137baa0_getField17c(const Unk_137baa0*);
void Unk_136e810(u32, u32);
u32 Unk_137bab0_call(Unk_137bab0*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e72b0
u64 Unk_13e72b0(void*, void* a1) {
    Unk_13e72b0_Arg1* p1_ = static_cast<Unk_13e72b0_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_208* p1 = p0->field_208;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = Unk_137baa0_getField17c(reinterpret_cast<const Unk_137baa0*>(p1));
    Unk_136e810(0x1a, v0);
    u64 r1 = Unk_137bab0_call(reinterpret_cast<Unk_137bab0*>(p1), r0 + v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x71013e7340
u64 Unk_13e7340(void*, void* a1) {
    Unk_13e7340_Arg1* p1_ = static_cast<Unk_13e7340_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_208* p1 = p0->field_208;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = Unk_137baa0_getField17c(reinterpret_cast<const Unk_137baa0*>(p1));
    u64 r1 = Unk_137bab0_call(reinterpret_cast<Unk_137bab0*>(p1), (r0 > v0 ? r0 : v0) - v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf3();
        return r1;
    }
    return r1;
}
