// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
struct Unk_16d2390_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16d2390_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16d2390_Local40, field_8, 0x8);
struct Unk_16ccd30_Result {
    u64 _0[0x11];
    u64 field_88;
    u64 field_90;
    u8 _98[0x1];
    bool field_99;
    u8 _9a[0x2];
    u32 field_9c;
    u8 _a0[0x4];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_16ccd30_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Result, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Result, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Result, field_a4, 0xa4);
struct Unk_16d2390_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_16d2390_Self {
    u64 _0[0x2f];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d2390_Self, field_178, 0x178);
Unk_16ccd30_Result* Unk_16ccd30(void*, void*);
Unk_16ccd30_Result* Unk_16cccb0(void*, void*);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
extern s32 Unk_245c94c;

// 0x71016d2390
void Unk_16d2390(u64 a0, void* a1, bool a2) {
    Unk_16d2390_Arg1* p1_ = static_cast<Unk_16d2390_Arg1*>(a1);
    void* p0 = reinterpret_cast<Unk_16d2390_Self*>(a0)->field_178;
    bool v0;
    Unk_16ccd30_Result* p1;
    if (a2) {
        Unk_16ccd30_Result* r0 = Unk_16ccd30(p0, p1_);
        if (r0 == nullptr) {
            return;
        }
        v0 = r0->field_9c != static_cast<u32>(-1);
        p1 = r0;
    } else {
        Unk_16ccd30_Result* r1 = Unk_16cccb0(p0, p1_);
        if (r1 != nullptr && r1->field_9c != static_cast<u32>(-1)) {
            v0 = true;
            p1 = r1;
        } else {
            Unk_16ccd30_Result* r2 = Unk_16ccd30(p0, p1_);
            v0 = r2 != nullptr;
            p1 = r2;
        }
    }
    if (v0 && p1 != nullptr) {
        s32 v1 = Unk_245c94c;
        u64 v2 = *Unk_165c6b0();
        Unk_16d2390_Local40 l0;
        l0.field_0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        u64 v3 = l0.field_0;
        p1->field_a4 = 0;
        p1->field_99 = false;
        p1->field_90 = v3 + v2 * v1;
        l0.field_0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        p1->field_88 = l0.field_0;
        l0.field_8 = 0;
        l0.field_0 = 0x40000;
        p1_->vf4(&l0);
    }
}
