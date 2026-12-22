// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d93050_Self_88;
struct Unk_d93050_Self_b8;
struct Unk_d93050_Self_168;
struct Unk_d93050_Self_180;
struct Unk_23f4e40 {
    ~Unk_23f4e40();
    u64 _0[0x11];
    Unk_d93050_Self_88* field_88;
    u8 _90[0x28];
    Unk_d93050_Self_b8* field_b8;
    u8 _c0[0xa8];
    Unk_d93050_Self_168* field_168;
    u8 _170[0x10];
    Unk_d93050_Self_180* field_180;
    u8 _188[0x68];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u8 field_210[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_210, 0x210);
struct Unk_d93050_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93050_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93050_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93050_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93050_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93050_Self_180, field_48, 0x48);
struct Unk_d93050_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93050_Self_168, field_48, 0x48);
struct Unk_d93050_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93050_Self_b8, field_48, 0x48);
struct Unk_d93050_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93050_Self_88, field_48, 0x48);
struct Unk_23ee170_0 {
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
    u8 _8[0x40];
};
struct Unk_23ee170_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ee170_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ee170 : Unk_23ee170_0, Unk_23ee170_48, Unk_23ee170_50 {
    void vf0();
    Unk_23ee170() {}
};

// 0x7100d93050
void Unk_d93050(void* a0) {
    new (a0) Unk_23ee170;
    u64 v0 = static_cast<Unk_23f4e40*>(a0)->field_1f8;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23f4e40*>(a0)->field_210;
        static_cast<Unk_23f4e40*>(a0)->field_208 = 0;
        static_cast<Unk_23f4e40*>(a0)->field_1f0 = 0;
        static_cast<Unk_23f4e40*>(a0)->field_1f8 = 0;
        static_cast<Unk_23f4e40*>(a0)->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_d93050_Self_180* p1 = static_cast<Unk_23f4e40*>(a0)->field_180;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d93050_Self_180_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_180 = nullptr;
    }
    Unk_d93050_Self_168* p2 = static_cast<Unk_23f4e40*>(a0)->field_168;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d93050_Self_168_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_168 = nullptr;
    }
    Unk_d93050_Self_b8* p3 = static_cast<Unk_23f4e40*>(a0)->field_b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d93050_Self_b8_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_b8 = nullptr;
    }
    Unk_d93050_Self_88* p4 = static_cast<Unk_23f4e40*>(a0)->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d93050_Self_88_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f4e40*>(a0)->~Unk_23f4e40();
}
