// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d603f0_Self_58_0;
struct Unk_d603f0_Self_60;
struct Unk_23ec8d8_0 {
    virtual ~Unk_23ec8d8_0() {}
};
struct Unk_23ec8d8 : Unk_23ec8d8_0 {
    ~Unk_23ec8d8();
    static void operator delete(void*) {}
    u8 _8[0x50];
    Unk_d603f0_Self_58_0** field_58;
    Unk_d603f0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_70, 0x70);
struct Unk_d603f0_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d603f0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d603f0_Self_58_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d603f0_Self_58_0, field_48, 0x48);
struct Unk_d60ce0_Self_4b0;
struct Unk_d60ce0_Self_4b8;
struct Unk_23ec8f8_0 {
    virtual ~Unk_23ec8f8_0() {}
};
struct Unk_23ec8f8 : Unk_23ec8f8_0 {
    ~Unk_23ec8f8();
    static void operator delete(void*) {}
    u8 _8[0x4a8];
    Unk_d60ce0_Self_4b0* field_4b0;
    Unk_d60ce0_Self_4b8* field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_4b8, 0x4b8);
struct Unk_d60ce0_Self_4b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d60ce0_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d60ce0_Result;
struct Unk_d60ce0_S1;
struct Unk_d60ce0_S4;
struct Unk_d60ce0_S0 {
    u8 _0[0x440];
    Unk_d60ce0_Result* field_440;
    Unk_d60ce0_S1* field_448;
    Unk_d60ce0_S4* field_450;
    u64 field_458;
    u64 field_460;
};
PKMN_OFFSET_ASSERT(Unk_d60ce0_S0, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_d60ce0_S0, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_d60ce0_S0, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_d60ce0_S0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_d60ce0_S0, field_460, 0x460);
struct Unk_d60ce0_S2;
struct Unk_d60ce0_S1 {
    u8 _0[0x8];
    Unk_d60ce0_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d60ce0_S1, field_8, 0x8);
struct Unk_d60ce0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d60ce0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d60ce0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d60ce0_Result* vf3();
};
struct Unk_d60ce0_Self_4b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d60ce0_Self_4b8, field_48, 0x48);
struct Unk_d60ce0_Self_4b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d60ce0_Self_4b0, field_48, 0x48);
struct Unk_d60ce0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d60ce0_S2, field_48, 0x48);
struct Unk_d60ce0_Result {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d60ce0_Result, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};

// 0x7100d603f0
Unk_23ec8d8::~Unk_23ec8d8() {
    Unk_d603f0_Self_58_0** p0 = field_58;
    field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_d603f0_Self_58_0* p1 = *p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d603f0_Self_58_0_48*>(&p1->field_48)->vf3();
        *p0 = nullptr;
    }
    field_60->vf3(p0, field_68, field_70);
}

// 0x7100d60ce0
Unk_23ec8f8::~Unk_23ec8f8() {
    Unk_d60ce0_Self_4b8* p0 = field_4b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d60ce0_Self_4b8_48*>(&p0->field_48)->vf3();
        field_4b8 = nullptr;
    }
    Unk_d60ce0_Self_4b0* p1 = field_4b0;
    u64 v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d60ce0_Self_4b0_48*>(&p1->field_48)->vf3();
        field_4b0 = nullptr;
        v0 = 0;
    } else {
        v0 = 0;
    }
    do {
        Unk_d60ce0_S0* p2 = reinterpret_cast<Unk_d60ce0_S0*>(reinterpret_cast<u8*>(this) + v0);
        Unk_d60ce0_S1* p3 = p2->field_448;
        p2->field_448 = nullptr;
        if (p3 != nullptr) {
            Unk_d60ce0_S2* p4 = p3->field_8;
            new (p3) Unk_23a8158;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_d60ce0_S3*>(&p4->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            p2->field_450->vf3(p3, p2->field_458, p2->field_460);
        }
        Unk_d60ce0_Result* p5 = p2->field_440;
        Unk_d60ce0_Result* p6;
        if (p5 != nullptr) {
            Unk_d60ce0_Result* r0 = reinterpret_cast<Unk_d60ce0_Result_48*>(&p5->field_48)->vf3();
            p2->field_440 = nullptr;
            p6 = r0;
        } else {
            p6 = p5;
        }
        v0 = v0 - 0x70;
    } while (v0 != static_cast<u64>(-1120));
}
