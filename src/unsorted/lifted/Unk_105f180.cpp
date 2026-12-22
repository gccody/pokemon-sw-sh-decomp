// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_105f180_Self_58;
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
    Unk_105f180_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_105f180_Self_70;
struct Unk_240c798_60 {
    virtual void vf60_0();
    virtual void vf60_1();
};
struct Unk_240c798 : Unk_239a418, Unk_240c798_60 {
    ~Unk_240c798();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u8 _68[0x8];
    Unk_105f180_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_240c798, field_70, 0x70);
struct Unk_105f180_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_S9;
struct Unk_105f180_S7;
struct Unk_105f180_S5;
struct Unk_105f180_S3;
struct Unk_105f180_S1;
struct Unk_105f180_S0 {
    u64 _0[0x9];
    Unk_105f180_S9* field_48;
    Unk_105f180_S7* field_50;
    Unk_105f180_S5* field_58;
    Unk_105f180_S3* field_60;
    Unk_105f180_S1* field_68;
};
PKMN_OFFSET_ASSERT(Unk_105f180_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_105f180_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_105f180_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_105f180_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_105f180_S0, field_68, 0x68);
struct Unk_105f180_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f180_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_S1, field_48, 0x48);
struct Unk_105f180_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_S3, field_48, 0x48);
struct Unk_105f180_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_S5, field_48, 0x48);
struct Unk_105f180_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_S7, field_48, 0x48);
struct Unk_105f180_S9 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_S9, field_48, 0x48);
struct Unk_105f180_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_Self_70, field_48, 0x48);
struct Unk_105f180_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f180_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_105f180_Self_58* p0 = static_cast<Unk_240c798*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_105f180_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240c798*>(this)->field_58 = nullptr;
}

// 0x710105f180
Unk_240c798::~Unk_240c798() {
    u64 v0 = 0x180;
    do {
        Unk_105f180_S0* p1 = reinterpret_cast<Unk_105f180_S0*>(reinterpret_cast<u8*>(this) + v0);
        Unk_105f180_S1* p2 = p1->field_68;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_105f180_S2*>(&p2->field_48)->vf3();
            p1->field_68 = nullptr;
        }
        Unk_105f180_S3* p3 = p1->field_60;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_105f180_S4*>(&p3->field_48)->vf3();
            p1->field_60 = nullptr;
        }
        Unk_105f180_S5* p4 = p1->field_58;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_105f180_S6*>(&p4->field_48)->vf3();
            p1->field_58 = nullptr;
        }
        Unk_105f180_S7* p5 = p1->field_50;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_105f180_S8*>(&p5->field_48)->vf3();
            p1->field_50 = nullptr;
        }
        Unk_105f180_S9* p6 = p1->field_48;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_105f180_S10*>(&p6->field_48)->vf3();
            p1->field_48 = nullptr;
        }
        v0 = v0 - 0x30;
    } while (v0 != 0);
    Unk_105f180_Self_70* p7 = field_70;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_105f180_Self_70_48*>(&p7->field_48)->vf3();
        field_70 = nullptr;
    }
}
