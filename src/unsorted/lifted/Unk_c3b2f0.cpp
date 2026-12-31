// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c3b2f0_Arg1_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3b2f0_Arg1_b8;
struct Unk_c3b2f0_Arg1 {
    u8 _0[0xb8];
    Unk_c3b2f0_Arg1_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c3b2f0_Arg1, field_b8, 0xb8);
struct Unk_c3b2f0_Arg1_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3b2f0_Arg1_b8, field_48, 0x48);
struct Unk_c3b350_Arg1_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3b350_Arg1_b8;
struct Unk_c3b350_Arg1 {
    u8 _0[0xb8];
    Unk_c3b350_Arg1_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c3b350_Arg1, field_b8, 0xb8);
struct Unk_c3b350_Arg1_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3b350_Arg1_b8, field_48, 0x48);
class Unk_2437338 {
public:
    void Unk_13ff930();
};
bool Unk_1400210(void*);

// 0x7100c3b2f0
void Unk_c3b2f0(void*, void* a1) {
    Unk_c3b2f0_Arg1* p1_ = static_cast<Unk_c3b2f0_Arg1*>(a1);
    Unk_c3b2f0_Arg1_b8* p0 = p1_->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3b2f0_Arg1_b8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_2437338*>(p0)->Unk_13ff930();
        reinterpret_cast<Unk_c3b2f0_Arg1_b8_48*>(&p0->field_48)->vf3();
        return;
    }
    static_cast<Unk_2437338*>(nullptr)->Unk_13ff930();
}

// 0x7100c3b350
bool Unk_c3b350(void*, void* a1) {
    Unk_c3b350_Arg1* p1_ = static_cast<Unk_c3b350_Arg1*>(a1);
    Unk_c3b350_Arg1_b8* p0 = p1_->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3b350_Arg1_b8_48*>(&p0->field_48)->vf2();
        bool r0 = Unk_1400210(p0);
        reinterpret_cast<Unk_c3b350_Arg1_b8_48*>(&p0->field_48)->vf3();
        return r0;
    }
    return Unk_1400210(nullptr);
}
