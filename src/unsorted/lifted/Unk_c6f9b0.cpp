// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_c6f9b0_Self_8;
struct Unk_c6f9b0_Self_20_0;
struct Unk_c6f9b0_Self {
    u64 field_0;
    Unk_c6f9b0_Self_8* field_8;
    Unk_c6f9b0_Self_8* field_10;
    u64 field_18;
    Unk_c6f9b0_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self, field_20, 0x20);
struct Unk_c6f9b0_Self_8_m40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c6f9b0_Self_8;
struct Unk_c6f9b0_Self_8_m168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c6f9b0_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c6f9b0_Self_8_m40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self_8_m40, field_48, 0x48);
struct Unk_c6f9b0_Self_8_m168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6f9b0_Self_8_m168, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100c6f9b0
void Unk_c6f9b0(void* a0) {
    Unk_c6f9b0_Self* self = static_cast<Unk_c6f9b0_Self*>(a0);
    Unk_c6f9b0_Self_8* p0 = self->field_8;
    Unk_c6f9b0_Self_8* p1 = self->field_10;
    Unk_c6f9b0_Self_8* p2 = p1;
    while (p2 != p0) {
        self->field_10 = reinterpret_cast<Unk_c6f9b0_Self_8*>(reinterpret_cast<u8*>(p2) - 0x180);
        Unk_c6f9b0_Self_8_m40* p3 =
            *reinterpret_cast<Unk_c6f9b0_Self_8_m40**>(reinterpret_cast<u8*>(p2) - 0x40);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c6f9b0_Self_8_m40_48*>(&p3->field_48)->vf3();
            *reinterpret_cast<Unk_c6f9b0_Self_8_m40**>(reinterpret_cast<u8*>(p2) - 0x40) = nullptr;
        }
        new (reinterpret_cast<u8*>(p2) - 0x170) Unk_23c14c0;
        Unk_c6f9b0_Self_8_m168* p4 =
            *reinterpret_cast<Unk_c6f9b0_Self_8_m168**>(reinterpret_cast<u8*>(p2) - 0x168);
        if (p4 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u8*>(p2) - 0x170);
            Unk_c6f9b0_Self_8_m168* p5 =
                *reinterpret_cast<Unk_c6f9b0_Self_8_m168**>(reinterpret_cast<u8*>(p2) - 0x168);
            *reinterpret_cast<Unk_c6f9b0_Self_8_m168**>(reinterpret_cast<u8*>(p2) - 0x168) =
                nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c6f9b0_Self_8_m168_48*>(&p5->field_48)->vf3();
            }
        } else {
            *reinterpret_cast<Unk_c6f9b0_Self_8_m168**>(reinterpret_cast<u8*>(p2) - 0x168) =
                nullptr;
        }
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xd8);
        if (v0 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xd0) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xc8) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xe0) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xd8) = 0;
            reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p2) - 0xc0);
        }
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x158);
        if (v1 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x148) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x150) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x158) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x160) = 0;
            reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p2) - 0x140);
        }
        Unk_c6f9b0_Self_8_m168* p6 =
            *reinterpret_cast<Unk_c6f9b0_Self_8_m168**>(reinterpret_cast<u8*>(p2) - 0x168);
        if (p6 != nullptr) {
            reinterpret_cast<Unk_c6f9b0_Self_8_m168_48*>(&p6->field_48)->vf3();
            *reinterpret_cast<Unk_c6f9b0_Self_8_m168**>(reinterpret_cast<u8*>(p2) - 0x168) =
                nullptr;
        }
        Unk_c6f9b0_Self_8* p7 = self->field_10;
        p2 = p7;
    }
    u64 v2 = self->field_0;
    if (v2 == 0) {
        return;
    }
    (*self->field_20)->vf3(v2, self->field_18 - v2, 0x10);
}
