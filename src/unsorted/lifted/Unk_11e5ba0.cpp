// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_11e5ba0_Self_58;
struct Unk_11e5ba0_Self_68;
struct Unk_11e5ba0_Self_78;
struct Unk_11e5ba0_Self {
    u8 _0[0x58];
    Unk_11e5ba0_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e5ba0_Self_68* field_68;
    u8 _70[0x8];
    Unk_11e5ba0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self, field_78, 0x78);
struct Unk_11e5ba0_Self_78_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_78_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_78_58, field_60, 0x60);
struct Unk_11e5ba0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e5ba0_Self_78_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_78, field_58, 0x58);
struct Unk_11e5ba0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5ba0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5ba0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_68, field_48, 0x48);
struct Unk_11e5ba0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_58, field_48, 0x48);
struct Unk_2421b90_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2421b90_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2421b90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421b90 : Unk_2421b90_0, Unk_2421b90_48, Unk_2421b90_50 {
    void vf0();
    Unk_2421b90() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_11e6240_Self_58;
struct Unk_11e6240_Self_68;
struct Unk_11e6240_Self_80;
struct Unk_11e6240_Self_88;
struct Unk_11e6240_Self_90;
struct Unk_11e6240_Self_98;
struct Unk_11e6240_Self_a8;
struct Unk_11e6240_Self_b0;
struct Unk_11e6240_Local40_18;
struct Unk_11e6240_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Local40_18, field_48, 0x48);
struct Unk_11e6240_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_b0, field_48, 0x48);
struct Unk_11e6240_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_a8, field_48, 0x48);
struct Unk_11e6240_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_98, field_48, 0x48);
struct Unk_11e6240_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_90, field_48, 0x48);
struct Unk_11e6240_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_88, field_48, 0x48);
struct Unk_11e6240_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_80, field_48, 0x48);
struct Unk_11e6240_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_68, field_48, 0x48);
struct Unk_11e6240_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_58, field_48, 0x48);
struct Unk_11e7b10_Self_58;
struct Unk_11e7b10_Self_68;
struct Unk_11e7b10_Self_6a0;
struct Unk_11e7b10_Self_808;
struct Unk_11e7b10_Self_808 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_808, field_48, 0x48);
struct Unk_11e7b10_Self_6a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_6a0, field_48, 0x48);
struct Unk_11e7b10_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_68, field_48, 0x48);
struct Unk_11e7b10_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_58, field_48, 0x48);
struct Unk_11ec880_Self_58;
struct Unk_11ec880_Self_68;
struct Unk_11ec880_Self_88;
struct Unk_11ec880_Self_190;
struct Unk_11ec880_Self_190_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_190_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_190_58, field_60, 0x60);
struct Unk_11ec880_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11ec880_Self_190_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_190, field_58, 0x58);
struct Unk_11ec880_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_88, field_48, 0x48);
struct Unk_11ec880_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_68, field_48, 0x48);
struct Unk_11ec880_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_58, field_48, 0x48);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x71011e5ba0
Unk_11e5ba0_Self_58* Unk_11e5ba0(void* a0) {
    Unk_11e5ba0_Self* self = static_cast<Unk_11e5ba0_Self*>(a0);
    new (self) Unk_2421b90;
    Unk_11e5ba0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e5ba0_Self_78_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    Unk_11e5ba0_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5ba0_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e5ba0_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5ba0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5ba0_Self_58*>(r0);
    }
    return p3;
}
