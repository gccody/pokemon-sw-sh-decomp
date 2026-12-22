// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_24bcaf8_Data_0;
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24bcaf8_Data_0* field_8;
    Unk_24bcaf8_Data_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_395a20_Self_38;
struct Unk_395a20_Self {
    u64 _0[0x7];
    Unk_395a20_Self_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_395a20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_395a20_Self, field_40, 0x40);
struct Unk_395a20_Self_38_0;
struct Unk_395a20_Self_38 {
    Unk_395a20_Self_38_0* field_0;
    Unk_24bcaf8_Data_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_395a20_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_395a20_Self_38, field_8, 0x8);
struct Unk_24bcaf8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    Unk_24bcaf8_Data_0* field_10;
    Unk_24bcaf8_Data_0* field_18;
    u8 _20[0x18];
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x4];
    u16 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b8, 0xb8);
struct Unk_395a20_Self_38_0 {
    u64 _0[0x7];
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_395a20_Self_38_0, field_38, 0x38);
struct Unk_2385850 {
    virtual ~Unk_2385850();
    virtual void vf2();
    Unk_2385850() {}
};
struct Unk_2385828 {
    virtual ~Unk_2385828();
    virtual void vf2();
    Unk_2385828() {}
};
Unk_24bcaf8_Data_0* Unk_3045e0(s32, u64);
extern Unk_24bcaf8_Data_0* Unk_24bcaf8;
extern u32 Unk_237e820;
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };

// 0x7100395a20
u32 Unk_395a20(void* a0) {
    Unk_395a20_Self* self = static_cast<Unk_395a20_Self*>(a0);
    u32 v0;
    Unk_395a20_Self_38* p0;
    Unk_395a20_Self_38_0* p1;
    Unk_24bcaf8_Data_0* p2;
    Unk_24bcaf8_Data_0* p3;
    Unk_24bcaf8_Data_0* p4;
    Unk_24bcaf8_Data_0* r0;
    Unk_24bcaf8_Data_0* p5;
    Unk_24bcaf8_Data_0* p6;
    label0:;
    v0 = self->field_40;
    if (v0 != 0) {
        label1:;
        p0 = self->field_38;
        p1 = p0->field_0;
        if (p1 != nullptr) {
            label2:;
            if (v0 < 2) {
                label3:;
                p2 = nullptr;
            } else {
                label4:;
                p3 = p0->field_8;
                p2 = p3;
            }
            label5:;
            if (p2 == nullptr) {
                label6:;
                p4 = Unk_24bcaf8;
                if (p4 == nullptr) {
                    label7:;
                    r0 = Unk_3045e0(Unk_237e820, 0xc0);
                    new (r0) Unk_2385850;
                    r0->field_8 = 0;
                    p5 = Unk_Registered<Unk_2385850>::s_list.field_8;
                    r0->field_10 = nullptr;
                    r0->field_18 = p5;
                    *(Unk_Registered<Unk_2385850>::s_list.field_10 != nullptr ? &p5->field_10 : &Unk_Registered<Unk_2385850>::s_list.field_10) = r0;
                    Unk_Registered<Unk_2385850>::s_list.field_8 = r0;
                    ++Unk_Registered<Unk_2385850>::s_list.field_0;
                    new (r0) Unk_2385828;
                    r0->field_38 = 0;
                    r0->field_40 = 0;
                    r0->field_50 = 0;
                    r0->field_58 = 0;
                    r0->field_78 = 0;
                    r0->field_80 = 0;
                    r0->field_90 = 0;
                    r0->field_98 = 0;
                    r0->field_a8 = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xb0) = 0;
                    Unk_24bcaf8 = r0;
                    r0->field_b8 = 0x101;
                    p6 = r0;
                } else {
                    label8:;
                    p6 = p4;
                }
            } else {
                label9:;
                p6 = p2;
            }
            label10:;
            return p6->field_b0 * p1->field_38;
        }
        label11:;
        return 0;
    }
    label12:;
    return 0;
}
