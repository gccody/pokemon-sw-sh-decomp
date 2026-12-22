// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_13fe530_Self_58;
struct Unk_13fe530_Self_70;
struct Unk_13fe530_Self_78;
struct Unk_13fe530_Self_80;
struct Unk_13fe530_Self_88;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_13fe530_Self_58* field_58;
    u8 _60[0x10];
    Unk_13fe530_Self_70* field_70;
    Unk_13fe530_Self_78* field_78;
    Unk_13fe530_Self_80* field_80;
    Unk_13fe530_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
struct Unk_24371a8 : Unk_239a418 {
    ~Unk_24371a8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe530_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe530_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2435e88 {
    void Unk_13e3b40(const Unk_5cfaf0_Name&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2435e88, field_48, 0x48);
struct Unk_13fe530_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe530_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe530_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_2435e88* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_13fe530_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_88, field_48, 0x48);
struct Unk_13fe530_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_80, field_48, 0x48);
struct Unk_13fe530_Self_78 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_78, field_58, 0x58);
struct Unk_13fe530_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_70, field_58, 0x58);
struct Unk_13fe530_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fe530_Self_58, field_48, 0x48);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_1b14200;
inline Unk_239a418::~Unk_239a418() {
    Unk_13fe530_Self_58* p0 = static_cast<Unk_24371a8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13fe530_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_24371a8*>(this)->field_58 = nullptr;
}

// 0x71013fe530
Unk_24371a8::~Unk_24371a8() {
    Unk_24ba5a8_Data_0_b8* p1 = Unk_24ba5a8->field_b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p1->field_48)->vf2();
    }
    Unk_2435e88* p2 = p1->field_1c0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p2->field_48)->vf2();
    }
    Unk_13fe530_Self_88* p3 = field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13fe530_Self_88_48*>(&p3->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_13fe530_Self_80* p4 = field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13fe530_Self_80_48*>(&p4->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_13fe530_Self_70* p5 = field_70;
    p2->Unk_13e3b40(*static_cast<Unk_5cfaf0_Name*>(
        p5 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p5->field_58)));
    Unk_13fe530_Self_78* p6 = field_78;
    p2->Unk_13e3b40(*static_cast<Unk_5cfaf0_Name*>(
        p6 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p6->field_58)));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p1->field_48)->vf3();
    Unk_13fe530_Self_88* p7 = field_88;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13fe530_Self_88_48*>(&p7->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_13fe530_Self_80* p8 = field_80;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_13fe530_Self_80_48*>(&p8->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_13fe530_Self_78* p9 = field_78;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_13fe530_Self_78_48*>(&p9->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_13fe530_Self_70* p10 = field_70;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_13fe530_Self_70_48*>(&p10->field_48)->vf3();
        field_70 = nullptr;
    }
}
