// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239f910_Base;
struct Unk_7c2da0;
struct Unk_1460a30_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1460a30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1460a30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1460a30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1460a30_Self, field_90, 0x90);
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_243d538 : Unk_23daca0 {
    ~Unk_243d538();
    Unk_243d538();
    u8 _20[0x8];
    u8 field_28[0x90];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x18];
    u64 field_1f8;
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_243d538, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_243d538, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_243d538, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_243d538, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_243d538, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_243d538, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_243d538, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_243d538, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_243d538, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_243d538, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_243d538, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_243d538, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_243d538, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_243d538, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_243d538, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_243d538, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_243d538, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_243d538, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_243d538, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_243d538, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_243d538, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_243d538, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_243d538, field_200, 0x200);
struct Unk_243d578 {
    Unk_243d578();
};
struct Unk_1461c00_S2 {
    virtual void vf0();
};
struct Unk_1461c00_S3;
struct Unk_1461c00_S1 {
    u64 _0[0x1];
    Unk_1461c00_S2* field_8;
    Unk_1461c00_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1461c00_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1461c00_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1461c00_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1461c00_S1, field_20, 0x20);
struct Unk_1461c00_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1461c00_S0 {
    u64 _0[0x1a];
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1461c00_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1461c00_S0, field_d8, 0xd8);
u32 Unk_eb6530(void*);
bool Unk_145fd00(void*, u32);
bool Unk_eb7790(void*);
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27f0cd8;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_243d538*>(this))->Unk_e7b5e0(nullptr);
}

// 0x7101460a30
bool Unk_1460a30(void* a0) {
    Unk_1460a30_Self* self = static_cast<Unk_1460a30_Self*>(a0);
    u32 r0 = Unk_eb6530(self->field_78);
    u32 v0 = Unk_145fd00(self->field_78, 5) & ~r0;
    u32 v1 = v0 & ~Unk_eb6530(self->field_80);
    u32 v2 = v1 & ~Unk_eb6530(self->field_88);
    return (v2 & Unk_eb7790(self->field_90) & 1) != 0;
}

// 0x7101461660
Unk_243d538::Unk_243d538() : Unk_23daca0() {
    new (reinterpret_cast<Unk_243d578*>(field_28)) Unk_243d578();
    void* p1 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1e0;
    field_1d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1f8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_200));
}

// 0x7101461c00
bool Unk_1461c00(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_1461c00_S0* p0 =
            reinterpret_cast<Unk_1461c00_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_d8 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xe0, 0)) != 0) {
                u32 v2 = p0->field_d0;
                if (v2 >= 4) {
                    abort();
                }
                Unk_1461c00_S1* p1 = reinterpret_cast<Unk_1461c00_S1*>(
                    static_cast<u8*>(Unk_27f0cd8) + (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_d8 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}
