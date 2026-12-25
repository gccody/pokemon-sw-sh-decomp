// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11bc7c0_Self_58;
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
    Unk_11bc7c0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_11bc7c0_Self_b0;
struct Unk_11bc7c0_Self_c8;
struct Unk_11bc7c0_Self_e0;
struct Unk_241fb28_60 {
    virtual ~Unk_241fb28_60() {}
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_241fb28_68 {
    virtual void vf68_0();
};
struct Unk_241fb28 : Unk_239a418, Unk_241fb28_60, Unk_241fb28_68 {
    ~Unk_241fb28();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64);
    virtual void vf9();
    static void operator delete(void*) {}
    u8 _70[0x10];
    u8 field_80[0x30];
    Unk_11bc7c0_Self_b0* field_b0;
    Unk_11bc7c0_Self_b0* field_b8;
    u64 field_c0;
    Unk_11bc7c0_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_11bc7c0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241fb28, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_e0, 0xe0);
struct Unk_11bc7c0_Self_e0_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc7c0_Self_b0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_11bc7c0_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bc7c0_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bc7c0_Self_b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bc7c0_Self_b0, field_18, 0x18);
struct Unk_11bc7c0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11bc7c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc7c0_Self_e0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_11bc7c0_Self_e0, field_58, 0x58);
struct Unk_11bc7c0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bc7c0_Self_58, field_48, 0x48);
void Unk_11bc8d0(void*);
void Unk_11bca90(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_11bc7c0_Self_58* p0 = static_cast<Unk_241fb28*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11bc7c0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241fb28*>(this)->field_58 = nullptr;
}

// 0x71011bc7c0
Unk_241fb28::~Unk_241fb28() {
    Unk_11bc8d0(this);
    Unk_11bc7c0_Self_e0* p1 = field_e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11bc7c0_Self_e0_58*>(&p1->field_58)->vf3();
        field_e0 = nullptr;
    }
    Unk_11bc7c0_Self_b0* p2 = field_b0;
    if (p2 != nullptr) {
        Unk_11bc7c0_Self_b0* p3 = field_b8;
        if (p3 != p2) {
            Unk_11bc7c0_Self_b0* p4 = p3;
            do {
                Unk_11bc7c0_Self_b0* p5 =
                    reinterpret_cast<Unk_11bc7c0_Self_b0*>(reinterpret_cast<u8*>(p4) - 0x80);
                u64 v0 = p5->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p5) + 0x20;
                    p5->field_10 = 0;
                    p5->field_18 = 0;
                    p5->field_0 = 0;
                    p5->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p4 = p5;
            } while (p2 != p4);
        }
        void* p6 = field_b0;
        field_b8 = p2;
        field_c8->vf3(p6, field_c0 - reinterpret_cast<u64>(p6), 0x10);
    }
    Unk_11bca90(field_80);
}
