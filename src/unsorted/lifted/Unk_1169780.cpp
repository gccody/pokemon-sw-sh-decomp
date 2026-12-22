// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1169780_Self_58;
struct Unk_1169780_Self_78;
struct Unk_1169780_Self_90;
struct Unk_1169780_Self_a8;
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
    Unk_1169780_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    Unk_1169780_Self_78* field_78;
    u8 _80[0x10];
    Unk_1169780_Self_90* field_90;
    Unk_1169780_Self_90* field_98;
    u64 field_a0;
    Unk_1169780_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
struct Unk_241bec8 : Unk_239a418 {
    ~Unk_241bec8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1169780_Self_90_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1169780_Self_90;
struct Unk_1169780_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1169780_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1169780_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1169780_Self_90_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1169780_Self_90_m10, field_48, 0x48);
struct Unk_1169780_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1169780_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_1169780_Self_58* p0 = static_cast<Unk_241bec8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1169780_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241bec8*>(this)->field_58 = nullptr;
}

// 0x7101169780
Unk_241bec8::~Unk_241bec8() {
    Unk_1169780_Self_90* p1 = field_90;
    if (p1 != nullptr) {
        Unk_1169780_Self_90* p2 = field_98;
        if (p2 != p1) {
            Unk_1169780_Self_90* p3 = p2;
            do {
                Unk_1169780_Self_90_m10* p4 =
                    *reinterpret_cast<Unk_1169780_Self_90_m10**>(reinterpret_cast<u8*>(p3) - 0x10);
                Unk_1169780_Self_90* p5 =
                    reinterpret_cast<Unk_1169780_Self_90*>(reinterpret_cast<u8*>(p3) - 0x40);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1169780_Self_90_m10_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_1169780_Self_90_m10**>(reinterpret_cast<u8*>(p3) - 0x10) =
                        nullptr;
                }
                p3 = p5;
            } while (p1 != p3);
        }
        void* p6 = field_90;
        field_98 = p1;
        field_a8->vf3(p6, field_a0 - reinterpret_cast<u64>(p6), 0x10);
    }
    u64 v0 = field_60;
    if (v0 != 0) {
        field_68 = v0;
        field_78->vf3(v0, field_70 - v0, 0x10);
    }
}
