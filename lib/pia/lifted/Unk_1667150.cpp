// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167b070;
struct Unk_16a56c0;
struct Unk_1733e70;
struct Unk_174de50;
struct Unk_27fc0a8_Data_0_1a0_Links {
    Unk_27fc0a8_Data_0_1a0_Links* field_0;
    Unk_27fc0a8_Data_0_1a0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_27fc0a8_Data_0_1a0_Links, 0x10);
struct Unk_1667150_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_1667150_Result1* vf7(u64);
    u8 _8[0x98];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_a0, 0xa0);
struct Unk_2458938 {
    Unk_2458938();
    ~Unk_2458938();
    u64 _0[0xd];
};
struct Unk_1667150_Local500 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x2d4];
    u8 field_2e0[0x150];
};
PKMN_OFFSET_ASSERT(Unk_1667150_Local500, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1667150_Local500, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1667150_Local500, field_2e0, 0x2e0);
struct Unk_1667150_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0x7];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1667150_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1667150_Result1, field_40, 0x40);
struct Unk_1667150_Self {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1667150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1667150_Self, field_18, 0x18);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x33];
    Unk_27fc0a8_Data_0_1a0_Links field_198;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_198, 0x198);
struct Unk_27fc0a8_Data_0_1a0 {
    Unk_27fc0a8_Data_0_1a0_Links field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_1a0, field_10, 0x10);
struct Unk_166e990_Self_220 {
    u64 _0[0xd5];
    u8 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_166e990_Self_220, field_6a8, 0x6a8);
struct Unk_166e990_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
    u8 _18[0x208];
    Unk_166e990_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_166e990_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_166e990_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_166e990_Self, field_220, 0x220);
void Unk_16783a0(void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_1733e70_set(Unk_1733e70*, u32);
void Unk_16672c0(void*);
struct Unk_169cfe0_Players;
nn::pia::Unk_165e060 Unk_169d670(void*, u64, Unk_169cfe0_Players*);
void* Unk_16a56c0_get(const Unk_16a56c0*);
void Unk_167b090(void*, void*);
void Unk_167b070_set(Unk_167b070*, u64);
void Unk_16784c0(void*, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
nn::pia::Unk_165e060 Unk_165b3c0(void*, u8);
nn::pia::Unk_165e060 Unk_165b5f0(void*, void*, s32, void*, void*);

// 0x7101667150
void Unk_1667150(void* a0) {
    Unk_1667150_Self* self = static_cast<Unk_1667150_Self*>(a0);
    if (self->field_10 == 0) {
        return;
    }
    Unk_16783a0(self->field_18);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    Unk_27fc0a8_Data_0_1a0* p1 = reinterpret_cast<Unk_27fc0a8_Data_0_1a0*>(p0->field_198.field_8);
    if (&p1->field_0 == &p0->field_198) {
        return;
    }
    Unk_27fc0a8_Data_0_1a0* p2 = p1;
    Unk_27fc0a8_Data_0* p4;
    do {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_1667150_Result1* r1 = r0->vf7(p2->field_10);
        if (r1 != nullptr) {
            Unk_2458938 l0;
            Unk_1667150_Local500 l1;
            l1.field_8 = 0;
            l1.field_0 = 0x40000000;
            r1->vf3(&l1);
            void* p3 = Unk_27fc2d8;
            u8 v0 = r1->field_38;
            if (v0 == Unk_174de50_get(static_cast<const Unk_174de50*>(p3))->field_a0) {
                Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(&l0), 1);
            } else {
                Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(&l0), 2);
            }
            Unk_16672c0(&l1);
            nn::pia::Unk_165e060 l2 = Unk_169d670(Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)), reinterpret_cast<u64>(r1), reinterpret_cast<Unk_169cfe0_Players*>(&l1));
            if (l2.m_Value != 0) {
                Unk_167b070_set(reinterpret_cast<Unk_167b070*>(&l0), 0);
            } else {
                Unk_167b090(&l0, l1.field_2e0);
                u64 v3 = r1->field_40;
                Unk_167b070_set(reinterpret_cast<Unk_167b070*>(&l0), v3);
            }
            Unk_16784c0(self->field_18, &l0);
        }
        p4 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_1a0* p5 = reinterpret_cast<Unk_27fc0a8_Data_0_1a0*>(p2->field_0.field_8);
        p2 = p5;
    } while (&p2->field_0 != &p4->field_198);
}

// 0x710166e990
nn::pia::Unk_165e060 Unk_166e990(void* a0, u64 a1, u32 a2, void* a3, u8 a4) {
    Unk_166e990_Self* self = static_cast<Unk_166e990_Self*>(a0);
    u32 l0;
    l0 = 0;
    nn::pia::Unk_165e060 l1((0));
    if (a4 != 0) {
        nn::pia::Unk_165e060 l2((0));
        *(&l2) = Unk_165b3c0(self->field_10, a4);
        if (l2.m_Value != 0) {
            if (self->field_8 == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return l2;
        }
    }
    u32 v0 = a4;
    *(&l1) = Unk_165b5f0(self->field_10, reinterpret_cast<void*>(a1), a2, a3, &l0);
    if (v0 != 0) {
        nn::pia::Unk_165e060 l3((0));
        *(&l3) = Unk_165b3c0(self->field_10, 0);
        if (l3.m_Value != 0) {
            if (self->field_8 == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return l3;
        }
    }
    if (l1.m_Value != 0) {
        if (self->field_8 != 0) {
            return l1;
        }
    } else {
        u32 v1 = l0;
        if (v1 == 0 || v1 != a2) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        self->field_220->field_6a8 = 1;
    }
    return nn::pia::Unk_165e060Value<0>();
}
