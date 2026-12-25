// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b33500;
struct Unk_12f6d30_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_b61680_Arg3 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b61680_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b61680_Arg3, field_8, 0x8);
struct Unk_b67c30_Result;
struct Unk_b67c30_Local38_0;
struct Unk_b67c30_Local40_0;
struct Unk_b67c30_Arg1_0_60 {
    virtual Unk_b67c30_Result* vf0();
    u8 _8[0x10];
    Unk_b67c30_Local38_0* field_18;
    Unk_b67c30_Local40_0* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b67c30_Arg1_0_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b67c30_Arg1_0_60, field_20, 0x20);
struct Unk_b67c30_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
    virtual void vf3();
};
struct Unk_b67c30_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b67c30_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b67c30_Local38_0, field_54, 0x54);
struct Unk_b67c30_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
    virtual void vf3();
};
struct Unk_b67c30_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b67c30_Local40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b67c30_Local40_0, field_54, 0x54);
struct Unk_b67c30_Arg1_0 {
    u64 _0[0xc];
    Unk_b67c30_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b67c30_Arg1_0, field_60, 0x60);
struct Unk_b67c30_Result {
    Unk_b67c30_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b67c30_Result, field_0, 0x0);
Unk_12f6d30_Return Unk_12f6d30(void*);
u64* Unk_b334c0(const Unk_b33500*, s32);
Unk_b67c30_Result* Unk_b426b0();
struct Unk_23d08c0;

// 0x7100b61680
u64* Unk_b61680(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    u64* p2_ = static_cast<u64*>(a2);
    Unk_b61680_Arg3* p3_ = static_cast<Unk_b61680_Arg3*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    bool* p5_ = static_cast<bool*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_12f6d30_Return r0 = Unk_12f6d30(a1);
    p3_->field_0 = r0.field_0;
    p3_->field_8 = r0.field_8;
    u64* r1 = Unk_b334c0(static_cast<const Unk_b33500*>(a0), 0x19);
    u64* p0;
    bool v0;
    u32 v1;
    u32 v2;
    u64* p1;
    if (*p2_ != *r1) {
        u64* r2 = Unk_b334c0(static_cast<const Unk_b33500*>(a0), 0x1e);
        if (*p2_ != *r2) {
            u64* r3 = Unk_b334c0(static_cast<const Unk_b33500*>(a0), 0x1a);
            if (*p2_ == *r3) {
                p0 = r3;
                v0 = true;
                v1 = 1;
                v2 = 1;
            } else {
                u64* r4 = Unk_b334c0(static_cast<const Unk_b33500*>(a0), 0x18);
                if (*p2_ == *r4) {
                    p0 = r4;
                    v0 = true;
                    v1 = 2;
                    v2 = 2;
                } else {
                    u64* r5 = Unk_b334c0(static_cast<const Unk_b33500*>(a0), 0x1f);
                    if (*p2_ == *r5) {
                        p0 = r5;
                        v0 = false;
                        v1 = 0;
                        v2 = 0;
                    } else {
                        u64* r6 = Unk_b334c0(static_cast<const Unk_b33500*>(a0), 0x20);
                        p0 = r6;
                        v0 = *p2_ != *r6;
                        v1 = 0;
                        v2 = 0;
                    }
                }
            }
            *p5_ = v0;
            *p4_ = v1;
            *p6_ = v2;
            return p0;
        }
        p1 = r2;
    } else {
        p1 = r1;
    }
    p0 = p1;
    v0 = true;
    v1 = 1;
    v2 = 0;
    *p5_ = v0;
    *p4_ = v1;
    *p6_ = v2;
    return p0;
}
