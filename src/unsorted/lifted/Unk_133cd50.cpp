// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_133cd50_Self_98;
struct Unk_133cd50_Self_e8;
struct Unk_133cd50_Self_f0;
struct Unk_2431008_0 {
    virtual ~Unk_2431008_0() {}
    virtual void vf2();
};
struct Unk_2431008 : Unk_2431008_0 {
    ~Unk_2431008();
    u8 _8[0x90];
    Unk_133cd50_Self_98* field_98;
    u8 _a0[0x48];
    Unk_133cd50_Self_e8* field_e8;
    Unk_133cd50_Self_f0* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_2431008, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2431008, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2431008, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2431008, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2431008, field_100, 0x100);
struct Unk_133cd50_Self_e8_88_0;
struct Unk_133cd50_Self_e8_88 {
    Unk_133cd50_Self_e8_88_0* field_0;
    u8 _8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_133cd50_Self_e8_88, field_0, 0x0);
struct Unk_133cd50_Self_e8_88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133cd50_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_133cd50_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133cd50_Self_e8_88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133cd50_Self_e8_88_0, field_48, 0x48);
struct Unk_133cd50_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133cd50_Self_98, field_48, 0x48);
struct Unk_133cd50_Self_e8 {
    u64 _0[0x11];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_133cd50_Self_e8, field_88, 0x88);
struct Unk_2430fe0 {
    virtual ~Unk_2430fe0();
    virtual void vf2();
    Unk_2430fe0() {}
};

// 0x710133cd50
Unk_2431008::~Unk_2431008() {
    Unk_133cd50_Self_e8* p0 = field_e8;
    field_e8 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = field_f8;
        if (v0 >= 0xa8) {
            u64 v1 = v0 / 168;
            Unk_133cd50_Self_e8_88* p1 = reinterpret_cast<Unk_133cd50_Self_e8_88*>(p0->field_88);
            u64 v2 = 0;
            do {
                Unk_133cd50_Self_e8_88_0* p2 = p1->field_0;
                new (reinterpret_cast<u8*>(p1) - 0x88) Unk_2430fe0;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_133cd50_Self_e8_88_0_48*>(&p2->field_48)->vf3();
                    p1->field_0 = nullptr;
                }
                p1 = p1 + 1;
                v2 = v2 + 1;
            } while (v2 < v1);
        }
        field_f0->vf3(p0, field_f8, field_100);
    }
    Unk_133cd50_Self_98* p3 = field_98;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_133cd50_Self_98_48*>(&p3->field_48)->vf3();
    field_98 = nullptr;
}
