// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_13e8ae0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e8ae0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e8ae0_Arg1, field_10, 0x10);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
bool Unk_765e60(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013e8ae0
u64 Unk_13e8ae0(void*, void* a1) {
    Unk_13e8ae0_Arg1* p1_ = static_cast<Unk_13e8ae0_Arg1*>(a1);
    u32 v0;
    Unk_24ba5a8_Data_0* p0;
    u32 v1;
    Unk_24ba5a8_Data_0_90* p1;
    Unk_24ba5a8_Data_0_90_58* p2;
    u32 r0;
    u64 v2;
    u64 v3;
    u32 v4;
    void* r1;
    bool r2;
    u32 v5;
    v0 = p1_->field_8;
    p0 = Unk_24ba5a8;
    v1 = p1_->field_10;
    p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2));
    if (v0 != static_cast<u32>(-1)) {
        if (r0 > v0) {
            if (!Unk_767950(p2->vf10(v0), 2)) {
                v2 = Unk_765e60(p2->vf10(v0), v1);
            } else {
                v2 = 0;
            }
        label0:;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
            }
            if (p1 == nullptr) {
                return v2;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
            return v2;
        }
        v3 = 0;
    } else {
        if (r0 != 0) {
            v4 = 0;
            for (;;) {
                r1 = p2->vf10(v4);
                r2 = Unk_767950(r1, 2);
                if (!r2 && Unk_765e60(r1, v1)) {
                    v3 = static_cast<u64>(v4);
                    break;
                }
                v5 = v4 + 1;
                if (v5 >= r0) {
                    v2 = 0;
                    goto label0;
                }
                v4 = v5;
            }
        } else {
            v3 = 0;
        }
    }
    v2 = v3;
    goto label0;
}
