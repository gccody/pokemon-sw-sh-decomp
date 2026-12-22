// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_237dba8;
struct Unk_31b1a0_Item;
struct Unk_31ae50_Arg1_10;
struct Unk_31ae50_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    Unk_31ae50_Self_68* field_8;
    s32 field_10;
    u8 _14[0x4];
    Unk_31ae50_Arg1_10* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_68, field_20, 0x20);
struct Unk_31ae50_Self_30;
struct Unk_31ae50_Self {
    u64 _0[0x6];
    Unk_31ae50_Self_30* field_30;
    u8 _38[0x28];
    u8 field_60[0x8];
    Unk_31ae50_Self_68* field_68;
    Unk_31ae50_Self_68* field_70;
};
PKMN_OFFSET_ASSERT(Unk_31ae50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self, field_70, 0x70);
struct Unk_3045e0_Result {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    Unk_31ae50_Arg1_10* field_18;
    u32 field_20;
    u8 _24[0x8];
    u32 field_2c;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_30, 0x30);
struct Unk_31ae50_Arg1_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_31ae50_Arg1 {
    u64 _0[0x2];
    Unk_31ae50_Arg1_10* field_10;
    u16* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_31ae50_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31ae50_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31ae50_Arg1, field_20, 0x20);
struct Unk_31ae50_Self_30 {
    u64 _0[0x1];
    Unk_31ae50_Self_30* field_8;
    u8 _10[0x4a];
    u8 field_5a;
    u8 _5b[0x25];
    Unk_31ae50_Arg1_10* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_30, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31ae50_Self_30, field_88, 0x88);
struct Unk_31ae50_Arg4 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_31ae50_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31ae50_Arg4, field_8, 0x8);
struct Unk_237db30 {
    virtual ~Unk_237db30();
    virtual void vf2();
    Unk_237db30() {}
};
void Unk_3047c0(s32, void*);
bool Unk_3095f0(void*);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_31b1f0(Unk_237dba8*, Unk_31b1a0_Item*);
extern u32 Unk_237e820;

// 0x710031ae50
void Unk_31ae50(void* a0, void* a1, u32 a2, u32 a3, u64 a4) {
    Unk_31ae50_Self* self = static_cast<Unk_31ae50_Self*>(a0);
    Unk_31ae50_Arg1* p1_ = static_cast<Unk_31ae50_Arg1*>(a1);
    u16* p0;
    u16* p1;
    u16 v0;
    Unk_31ae50_Self_68* p2;
    Unk_31ae50_Self_68* p3;
    Unk_31ae50_Self_68* p4;
    Unk_31ae50_Self_68* p5;
    Unk_31ae50_Self_68* p6;
    u32 v1;
    Unk_31ae50_Self_68* p7;
    Unk_31ae50_Self_68* p8;
    Unk_31ae50_Self_68* p9;
    Unk_31ae50_Arg1_10* p10;
    Unk_31ae50_Self_30* p11;
    Unk_31ae50_Self_30* p12;
    Unk_31ae50_Arg1_10* p13;
    Unk_31ae50_Self_30* p14;
    Unk_31ae50_Arg1_10* p15;
    Unk_31ae50_Arg1_10* p16;
    Unk_3045e0_Result* r0;
    if (p1_->field_20 == 0) {
        return;
    }
    p0 = p1_->field_18;
    p1 = p0;
    do {
        label0:;
        v0 = *p1;
        p2 = *&self->field_70;
        p3 = p2;
        p4 = nullptr;
        while (p3 != nullptr) {
            if (p3->vf2() == 0 && p3->field_18 == p1_->field_10 && p3->field_20 == v0) {
                if (p3->field_10 <= static_cast<s32>(a2)) {
                    if (p1 + 1 == &p1_->field_18[p1_->field_20]) {
                        return;
                    }
                    p1 = p1 + 1;
                    goto label0;
                }
                p5 = self->field_70;
                p6 = p3->field_8;
                *(p5 == p3 ? &self->field_70 : &p4->field_8) = p6;
                if (self->field_68 == p3) {
                    self->field_68 = p4;
                }
                v1 = Unk_237e820;
                p3->vf0();
                Unk_3047c0(v1, p3);
                p7 = p6;
                p8 = p4;
            } else {
                p9 = p3->field_8;
                p7 = p9;
                p8 = p3;
            }
            p3 = p7;
            p4 = p8;
        }
        p10 = p1_->field_10;
        p11 = self->field_30;
        if (p11 != nullptr) {
            p12 = p11;
            do {
                p13 = p12->field_80;
                if (p13 == p10 && p12->field_88 == v0 && (p12->field_5a & 0xe) == 0 && !Unk_3095f0(p12)) {
                    if (p1 + 1 == &p1_->field_18[p1_->field_20]) {
                        return;
                    }
                    p1 = p1 + 1;
                    goto label0;
                }
                p14 = p12->field_8;
                p12 = p14;
            } while (p12 != nullptr);
            p15 = p1_->field_10;
            p16 = p15;
        } else {
            p16 = p10;
        }
        r0 = Unk_3045e0(Unk_237e820, 0x38);
        if (r0 != nullptr) {
            r0->field_10 = a2;
            r0->field_18 = p16;
            r0->field_20 = v0;
            new (r0) Unk_237db30;
            r0->field_2c = reinterpret_cast<Unk_31ae50_Arg4*>(a4)->field_8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x24) = reinterpret_cast<Unk_31ae50_Arg4*>(a4)->field_0;
            r0->field_30 = a3;
            p16->vf2();
            Unk_31b1f0(reinterpret_cast<Unk_237dba8*>(self->field_60), reinterpret_cast<Unk_31b1a0_Item*>(r0));
        }
        p1 = p1 + 1;
    } while (p1 != &p1_->field_18[p1_->field_20]);
}
