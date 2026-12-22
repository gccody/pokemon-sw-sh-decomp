// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9f300_Self_58;
struct Unk_f9f300_Self_68;
struct Unk_f9f300_Self_370;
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
    Unk_f9f300_Self_58* field_58;
    u8 _60[0x8];
    Unk_f9f300_Self_68* field_68;
    u8 _70[0xb0];
    u8 field_120;
    u8 _121[0x1f];
    u8 field_140;
    u8 _141[0x7];
    u8 field_148;
    u8 _149[0xf];
    u8 field_158;
    u8 _159[0x23];
    u8 field_17c;
    u8 _17d[0x13];
    u8 field_190;
    u8 _191[0x2f];
    u8 field_1c0;
    u8 _1c1[0x7];
    u8 field_1c8;
    u8 _1c9[0x47];
    u8 field_210;
    u8 _211[0xaf];
    u8 field_2c0;
    u8 _2c1[0x4f];
    u8 field_310;
    u8 _311[0x5f];
    Unk_f9f300_Self_370* field_370;
    u8 _378[0x20];
    u8 field_398;
    u8 _399[0xb];
    u8 field_3a4;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239a418, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_239a418, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3a4, 0x3a4);
struct Unk_2401e68 : Unk_239a418 {
    ~Unk_2401e68();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_f9f300_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9f300_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9f300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9f300_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_370, field_48, 0x48);
struct Unk_f9f300_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_68, field_48, 0x48);
struct Unk_f9f300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_f9f300_Self_58* p0 = static_cast<Unk_2401e68*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f9f300_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2401e68*>(this)->field_58 = nullptr;
}

// 0x7100f9f300
Unk_2401e68::~Unk_2401e68() {
    if (field_3a4 != 0) {
        field_3a4 = 0;
    }
    if (field_398 != 0) {
        field_398 = 0;
    }
    Unk_f9f300_Self_370* p1 = field_370;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f9f300_Self_370_48*>(&p1->field_48)->vf3();
        field_370 = nullptr;
    }
    if (field_120 != 0) {
        if (field_310 != 0) {
            field_310 = 0;
        }
        if (field_2c0 != 0) {
            field_2c0 = 0;
        }
        if (field_210 != 0) {
            field_210 = 0;
        }
        if (field_1c0 != 0) {
            if (field_1c8 != 0) {
                field_1c8 = 0;
            }
            field_1c0 = 0;
        }
        if (field_190 != 0) {
            field_190 = 0;
        }
        if (field_17c != 0) {
            field_17c = 0;
        }
        if (field_158 != 0) {
            field_158 = 0;
        }
        if (field_148 != 0) {
            field_148 = 0;
        }
        if (field_140 != 0) {
            field_140 = 0;
        }
        field_120 = 0;
    }
    Unk_f9f300_Self_68* p2 = field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f9f300_Self_68_48*>(&p2->field_48)->vf3();
        field_68 = nullptr;
    }
}
