// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5faec0_Block;
struct Unk_6860b0_Self_60;
struct Unk_6860b0_Self_f8;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u64 field_58;
    Unk_6860b0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x28];
    u8 field_a0[0x1c];
    u8 field_bc[0x34];
    u8 field_f0[0x8];
    Unk_6860b0_Self_f8* field_f8;
    u8 _100[0x10];
    struct {
        u64 field_110;
        u64 field_118;
        u64 field_120;
        u64 field_128;
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b130, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b130, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b130, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_239b130, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239b130, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239b130, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239b130, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239b130, field_130, 0x130);
struct Unk_6860b0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6860b0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6860b0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6860b0_Self_f8, field_48, 0x48);
struct Unk_23a1378_0 {
    virtual ~Unk_23a1378_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1378_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1378 : Unk_23a1378_0, Unk_23a1378_48 {
    ~Unk_23a1378();
    Unk_23a1378() {}
};
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_178f6f0_update(u64);
void Unk_178fb60_update(u64);
void Unk_178f900_update(u64);

// 0x71006860b0
void Unk_6860b0(void* a0) {
    new (a0) Unk_23a1378;
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_110;
    if (v0 != 0) {
        void* l0;
        l0 = &static_cast<Unk_239b130*>(a0)->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(static_cast<Unk_239b130*>(a0)->field_130, &l0);
    }
    u64 v1 = static_cast<Unk_239b130*>(a0)->field_118;
    if (v1 != 0) {
        static_cast<Unk_239b130*>(a0)->field_120 = 0;
        static_cast<Unk_239b130*>(a0)->field_128 = 0;
        static_cast<Unk_239b130*>(a0)->field_110 = 0;
        static_cast<Unk_239b130*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_239b130*>(a0)->field_130);
    }
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(static_cast<Unk_239b130*>(a0)->field_f0));
    Unk_6860b0_Self_f8* p0 = static_cast<Unk_239b130*>(a0)->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6860b0_Self_f8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b130*>(a0)->field_f8 = nullptr;
    }
    Unk_178f6f0_update(reinterpret_cast<u64>(static_cast<Unk_239b130*>(a0)->field_bc));
    Unk_178fb60_update(reinterpret_cast<u64>(static_cast<Unk_239b130*>(a0)->field_a0));
    Unk_178f900_update(reinterpret_cast<u64>(static_cast<Unk_239b130*>(a0)->field_78));
    u64 v2 = static_cast<Unk_239b130*>(a0)->field_58;
    static_cast<Unk_239b130*>(a0)->field_58 = 0;
    if (v2 != 0) {
        static_cast<Unk_239b130*>(a0)->field_60->vf3(v2, static_cast<Unk_239b130*>(a0)->field_68,
                                                     static_cast<Unk_239b130*>(a0)->field_70);
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
