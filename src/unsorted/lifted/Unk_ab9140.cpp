// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a4cd0;
struct Unk_ab9140_Self_58;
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
    Unk_ab9140_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_ab9140_Self_80;
struct Unk_ab9140_Self_90;
struct Unk_ab9140_Self_1d0;
struct Unk_ab9140_Self_1d8;
struct Unk_ab9140_Self_18b8;
struct Unk_23c8808_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8808 : Unk_239a418, Unk_23c8808_60 {
    ~Unk_23c8808();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 _68[0x8];
    u8 field_70;
    u8 _71[0xf];
    Unk_ab9140_Self_80* field_80;
    u8 _88[0x8];
    Unk_ab9140_Self_90* field_90;
    u8 _98[0x138];
    Unk_ab9140_Self_1d0* field_1d0;
    Unk_ab9140_Self_1d8* field_1d8;
    u8 _1e0[0x860];
    u8 field_a40;
    u8 _a41[0x3f];
    u8 field_a80;
    u8 _a81[0xf];
    u8 field_a90[0xce0];
    u8 field_1770;
    u8 _1771[0x11f];
    u8 field_1890;
    u8 _1891[0x27];
    Unk_ab9140_Self_18b8* field_18b8;
    u8 _18c0[0x18];
    u8 field_18d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c8808, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_a90, 0xa90);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_23c8808, field_18d8, 0x18d8);
struct Unk_ab9140_Self_18b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_18b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_18b8, field_48, 0x48);
struct Unk_ab9140_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_1d8, field_48, 0x48);
struct Unk_ab9140_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_1d0, field_48, 0x48);
struct Unk_ab9140_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_90, field_48, 0x48);
struct Unk_ab9140_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_80, field_48, 0x48);
struct Unk_ab9140_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_58, field_48, 0x48);
void Unk_6a4cd0_call(const Unk_6a4cd0*, u64);
void Unk_7f4580(void*);
struct Unk_24ba6f8_Queue {
    ~Unk_24ba6f8_Queue();
};
extern void* Unk_2778bf8;
inline Unk_239a418::~Unk_239a418() {
    Unk_ab9140_Self_58* p0 = static_cast<Unk_23c8808*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ab9140_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23c8808*>(this)->field_58 = nullptr;
}

// 0x7100ab9140
Unk_23c8808::~Unk_23c8808() {
    Unk_6a4cd0_call(static_cast<const Unk_6a4cd0*>(Unk_2778bf8), reinterpret_cast<u64>(field_18d8));
    if (field_a80 != 0) {
        Unk_7f4580(field_a90);
    }
    Unk_ab9140_Self_18b8* p1 = field_18b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab9140_Self_18b8_48*>(&p1->field_48)->vf3();
        field_18b8 = nullptr;
    }
    if (field_1890 != 0) {
        field_1890 = 0;
    }
    if (field_1770 != 0) {
        field_1770 = 0;
    }
    if (field_a80 != 0) {
        reinterpret_cast<Unk_24ba6f8_Queue*>(field_a90)->~Unk_24ba6f8_Queue();
        field_a80 = 0;
    }
    if (field_a40 != 0) {
        field_a40 = 0;
    }
    Unk_ab9140_Self_1d8* p2 = field_1d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ab9140_Self_1d8_48*>(&p2->field_48)->vf3();
        field_1d8 = nullptr;
    }
    Unk_ab9140_Self_1d0* p3 = field_1d0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ab9140_Self_1d0_48*>(&p3->field_48)->vf3();
        field_1d0 = nullptr;
    }
    if (field_70 != 0) {
        Unk_ab9140_Self_90* p4 = field_90;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_ab9140_Self_90_48*>(&p4->field_48)->vf3();
            field_90 = nullptr;
        }
        Unk_ab9140_Self_80* p5 = field_80;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ab9140_Self_80_48*>(&p5->field_48)->vf3();
            field_80 = nullptr;
        }
        field_70 = 0;
    }
}
