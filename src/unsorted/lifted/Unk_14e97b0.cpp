// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e97b0_Self_58;
struct Unk_14e97b0_Self_60;
struct Unk_14e97b0_Self_68;
struct Unk_14e97b0_Self_78;
struct Unk_14e97b0_Self_80;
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
    Unk_14e97b0_Self_58* field_58;
    Unk_14e97b0_Self_60* field_60;
    Unk_14e97b0_Self_68* field_68;
    u8 _70[0x8];
    Unk_14e97b0_Self_78* field_78;
    Unk_14e97b0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_23c44f8 : Unk_239a418 {
    inline ~Unk_23c44f8();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_2444e90 : Unk_23c44f8 {
    ~Unk_2444e90();
    virtual void vf8() = 0;
};
struct Unk_14e97b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e97b0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_80, field_48, 0x48);
struct Unk_14e97b0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_78, field_48, 0x48);
struct Unk_14e97b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_68, field_48, 0x48);
struct Unk_14e97b0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_60, field_48, 0x48);
struct Unk_14e97b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e97b0_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_14e97b0_Self_58* p0 = static_cast<Unk_2444e90*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14e97b0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2444e90*>(this)->field_58 = nullptr;
}

inline Unk_23c44f8::~Unk_23c44f8() {
    Unk_14e97b0_Self_78* p1 = static_cast<Unk_2444e90*>(this)->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_78_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2444e90*>(this)->field_78 = nullptr;
    }
    Unk_14e97b0_Self_68* p2 = static_cast<Unk_2444e90*>(this)->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_68_48*>(&p2->field_48)->vf3();
        static_cast<Unk_2444e90*>(this)->field_68 = nullptr;
    }
    Unk_14e97b0_Self_60* p3 = static_cast<Unk_2444e90*>(this)->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_60_48*>(&p3->field_48)->vf3();
        static_cast<Unk_2444e90*>(this)->field_60 = nullptr;
    }
}

// 0x71014e97b0
Unk_2444e90::~Unk_2444e90() {
    Unk_14e97b0_Self_80* p4 = field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14e97b0_Self_80_48*>(&p4->field_48)->vf3();
        field_80 = nullptr;
    }
}
