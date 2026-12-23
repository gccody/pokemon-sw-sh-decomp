// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c6d720_Self_400;
struct Unk_c6d720 {
    u64 Unk_c6d720_call(u64, u64);
    u64 _0[0x80];
    Unk_c6d720_Self_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_c6d720, field_400, 0x400);
struct Unk_c6d720_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_989700_Result {
    u64 _0[0xb];
    Unk_c6d720_Self_400* field_58;
};
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_58, 0x58);
struct Unk_c6d720_Self_400 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6d720_Self_400, field_48, 0x48);
Unk_989700_Result* Unk_989700(void*, void*, void*);

// 0x7100c6d720
u64 Unk_c6d720::Unk_c6d720_call(u64 a0, u64 a1) {
    Unk_c6d720_Self_400* p0 =
        Unk_989700(this, reinterpret_cast<void*>(a1), reinterpret_cast<void*>(a0))->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c6d720_Self_400_48*>(&p0->field_48)->vf2();
    }
    Unk_c6d720_Self_400* p1 = field_400;
    u64 v0;
    if (p1 == nullptr) {
        v0 = 0;
    } else {
        u64 r0 = reinterpret_cast<Unk_c6d720_Self_400_48*>(&p1->field_48)->vf3();
        field_400 = nullptr;
        v0 = r0;
    }
    field_400 = p0;
    return v0;
}
