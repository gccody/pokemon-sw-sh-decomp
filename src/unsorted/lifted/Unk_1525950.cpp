// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525950_Arg2 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    bool field_c;
    u8 _d[0x7];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1525950_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1525950_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1525950_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1525950_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1525950_Arg2, field_14, 0x14);
struct Unk_2432ae0 {
    bool Unk_1379c60(const Unk_12f9ef0_Info*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_1525950_Arg1 {
    Unk_1525950_Arg1() {}
    Unk_1525950_Arg1(const Unk_1525950_Arg1&);
    union {
        u32 field_0;
        struct {
            u32 field_0_0 : 29, field_0_29 : 1, : 2;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_1525950_Arg1, field_0, 0x0);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
void Unk_76bc60(u32, u16);
u32 Unk_76bc80(u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101525950
bool Unk_1525950(void*, void* a1, void* a2, bool a3, bool a4) {
    Unk_1525950_Arg1* p1_ = static_cast<Unk_1525950_Arg1*>(a1);
    Unk_1525950_Arg2* p2_ = static_cast<Unk_1525950_Arg2*>(a2);
    Unk_2432ae0* p0;
    bool v0;
    u32 r0;
    u32 v1;
    u32 v2;
label0:;
    p0 = Unk_24ba4e0->field_1f8;
    v0 = a3;
    if (p0 != nullptr) {
    label1:;
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
label2:;
    p2_->field_4 = 0;
    p2_->field_14 = 2;
    p2_->field_c = v0;
    p2_->field_8 = 0;
    if (!p0->Unk_1379c60(reinterpret_cast<const Unk_12f9ef0_Info*>(p2_))) {
    label3:;
        p2_->field_8 = 1;
        if (!p0->Unk_1379c60(reinterpret_cast<const Unk_12f9ef0_Info*>(p2_))) {
        label4:;
        label5:;
            return false;
        }
    }
label6:;
    p1_->field_0_0 = 0x10000000;
    p1_->field_0_29 = a3;
    if (!a4) {
    label7:;
        Unk_76bc60(p2_->field_0, 0);
    }
label8:;
    r0 = Unk_76bc80(0x14);
    switch (r0) {
        case 0: {
        label9:;
            v1 = 0x40000000 | p1_->field_0 & 0x3fffffff;
            break;
        }
        case 0xfe: {
        label10:;
            v1 = 0x80000000 | p1_->field_0 & 0x3fffffff;
            break;
        }
        default: {
        label11:;
            v2 = p1_->field_0;
            if (r0 == 0xff) {
            label12:;
                v1 = v2 & 0x3fffffff;
                break;
            }
        label13:;
            v1 = v2 | 0xc0000000;
            break;
        }
    }
label14:;
    p1_->field_0 = v1;
label15:;
    return true;
}
