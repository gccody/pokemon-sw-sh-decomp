// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7ea1d0_Self {};
struct Unk_7ea1d0_S1;
struct Unk_7ea1d0_S2;
struct Unk_7ea1d0_S0 {
    u8 _0[0xbe8];
    Unk_7ea1d0_S1* field_be8;
    Unk_7ea1d0_S2* field_bf0;
    u64 field_bf8;
    u64 field_c00;
};
PKMN_OFFSET_ASSERT(Unk_7ea1d0_S0, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_7ea1d0_S0, field_bf0, 0xbf0);
PKMN_OFFSET_ASSERT(Unk_7ea1d0_S0, field_bf8, 0xbf8);
PKMN_OFFSET_ASSERT(Unk_7ea1d0_S0, field_c00, 0xc00);
struct Unk_7ea1d0_S1 {
    virtual void vf0();
};
struct Unk_7ea1d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ac7a8 {
    virtual ~Unk_23ac7a8();
    Unk_23ac7a8() {}
};
struct Unk_7ea770_Self {};
struct Unk_7ea770_S1;
struct Unk_7ea770_S2;
struct Unk_7ea770_S0 {
    u8 _0[0x3e8];
    Unk_7ea770_S1* field_3e8;
    Unk_7ea770_S2* field_3f0;
    u64 field_3f8;
    u64 field_400;
};
PKMN_OFFSET_ASSERT(Unk_7ea770_S0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_7ea770_S0, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_7ea770_S0, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_7ea770_S0, field_400, 0x400);
struct Unk_7ea770_S1 {
    virtual void vf0();
};
struct Unk_7ea770_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ac7c8 {
    virtual ~Unk_23ac7c8();
    Unk_23ac7c8() {}
};

// 0x71007ea1d0
void Unk_7ea1d0(void* a0) {
    Unk_7ea1d0_Self* self = static_cast<Unk_7ea1d0_Self*>(a0);
    new (self) Unk_23ac7a8;
    u64 v0 = 0;
    do {
        Unk_7ea1d0_S0* p0 = reinterpret_cast<Unk_7ea1d0_S0*>(reinterpret_cast<u8*>(self) + v0);
        Unk_7ea1d0_S1* p1 = p0->field_be8;
        p0->field_be8 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            p0->field_bf0->vf3(p1, p0->field_bf8, p0->field_c00);
        }
        v0 = v0 - 0x20;
    } while (v0 != static_cast<u64>(-3072));
    operator delete(self);
}

// 0x71007ea770
void Unk_7ea770(void* a0) {
    Unk_7ea770_Self* self = static_cast<Unk_7ea770_Self*>(a0);
    new (self) Unk_23ac7c8;
    u64 v0 = 0;
    do {
        Unk_7ea770_S0* p0 = reinterpret_cast<Unk_7ea770_S0*>(reinterpret_cast<u8*>(self) + v0);
        Unk_7ea770_S1* p1 = p0->field_3e8;
        p0->field_3e8 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            p0->field_3f0->vf3(p1, p0->field_3f8, p0->field_400);
        }
        v0 = v0 - 0x20;
    } while (v0 != static_cast<u64>(-1024));
    operator delete(self);
}
