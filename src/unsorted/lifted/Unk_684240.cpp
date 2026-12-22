// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_684240_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_684240_Arg1_338;
struct Unk_684240_Arg1 {
    u64 _0[0x1];
    Unk_684240_Arg1_8* field_8;
    u8 _10[0x328];
    Unk_684240_Arg1_338* field_338;
    Unk_684240_Arg1_338* field_340;
};
PKMN_OFFSET_ASSERT(Unk_684240_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684240_Arg1, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_684240_Arg1, field_340, 0x340);
struct Unk_684240_Arg1_338 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_684240_Arg1_338, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684240_Arg1_338, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684240_Arg1_338, field_10, 0x10);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100684240
void Unk_684240(u64 a0, void* a1) {
    Unk_684240_Arg1* p1_ = static_cast<Unk_684240_Arg1*>(a1);
    Unk_684240_Arg1_338* p0;
    Unk_684240_Arg1_338* p1;
    Unk_684240_Arg1_338* p2;
    Unk_684240_Arg1_338* p3;
    Unk_684240_Arg1_338* p4;
    u64 v0;
    u64 v1;
    p0 = p1_->field_338;
    p1 = p1_->field_340;
    if (p0 != p1 && p0->field_0 != a0) {
        p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                break;
            }
            if (p2->field_0 == a0) {
                p3 = p2;
                goto label0;
            }
            p2 = p2 + 1;
        }
        p3 = p1;
    } else {
        p3 = p0;
    }
label0:;
    p1_->field_8->vf3(a0, p3->field_8, p3->field_10);
    p4 = p1_->field_340;
    v0 = reinterpret_cast<u64>(p4) - reinterpret_cast<u64>(p3 + 1);
    v1 = (static_cast<s64>(v0) >> 3) * 0xaaaaaaaaaaaaaaab;
    if (p4 != p3 + 1) {
        memmove(p3, reinterpret_cast<const void*>(p3 + 1), v0);
    }
    p1_->field_340 = p3 + v1;
}
