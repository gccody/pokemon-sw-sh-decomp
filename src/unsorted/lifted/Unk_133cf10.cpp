// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_133cf10_S1;
struct Unk_133cf10_S0 {
    u64 _0[0x1d];
    Unk_133cf10_S1* field_e8;
    u8 _f0[0x18];
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S0, field_e8, 0xe8);
struct Unk_133cf10_S4;
struct Unk_133cf10_S3 {
    Unk_133cf10_S4* field_0;
    u8 _8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S3, field_0, 0x0);
struct Unk_133cf10_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133cf10_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_133cf10_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133cf10_S9;
struct Unk_133cf10_S8 {
    u64 _0[0x13];
    Unk_133cf10_S9* field_98;
    u8 _a0[0x68];
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S8, field_98, 0x98);
struct Unk_133cf10_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_133cf10_Self {
    Unk_133cf10_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_133cf10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_133cf10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_133cf10_Self, field_10, 0x10);
struct Unk_133cf10_S2 {
    u64 _0[0x1f];
    u64 field_f8;
    u8 _100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S2, field_f8, 0xf8);
struct Unk_133cf10_S6 {
    u64 _0[0x1e];
    Unk_133cf10_S7* field_f0;
    u8 _f8[0x8];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S6, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_133cf10_S6, field_100, 0x100);
struct Unk_133cf10_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S4, field_48, 0x48);
struct Unk_133cf10_S9 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S9, field_48, 0x48);
struct Unk_133cf10_S1 {
    u64 _0[0x11];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_133cf10_S1, field_88, 0x88);
struct Unk_2431008 {
    virtual ~Unk_2431008();
    virtual void vf2();
    Unk_2431008() {}
};
struct Unk_2430fe0 {
    virtual ~Unk_2430fe0();
    virtual void vf2();
    Unk_2430fe0() {}
};

// 0x710133cf10
void Unk_133cf10(void* a0, u64 a1) {
    Unk_133cf10_Self* self = static_cast<Unk_133cf10_Self*>(a0);
    u64 v0 = self->field_8;
    if (v0 >= 0x108) {
        u64 v1 = v0 / 264;
        u64 v2 = 0;
        u64 v3 = v1;
        do {
            Unk_133cf10_S0* p0 = &static_cast<Unk_133cf10_S0*>(reinterpret_cast<void*>(a1))[v2];
            Unk_133cf10_S1* p1 = p0->field_e8;
            new (p0) Unk_2431008;
            p0->field_e8 = nullptr;
            u64 v8;
            if (p1 != nullptr) {
                Unk_133cf10_S2* p2 = &static_cast<Unk_133cf10_S2*>(reinterpret_cast<void*>(a1))[v2];
                u64 v4 = p2->field_f8;
                u64 v5;
                if (v4 < 0xa8) {
                    v5 = v3;
                } else {
                    u64 v6 = v4 / 168;
                    Unk_133cf10_S3* p3 = reinterpret_cast<Unk_133cf10_S3*>(p1->field_88);
                    u64 v7 = 0;
                    do {
                        Unk_133cf10_S4* p4 = p3->field_0;
                        new (reinterpret_cast<u8*>(p3) - 0x88) Unk_2430fe0;
                        if (p4 != nullptr) {
                            reinterpret_cast<Unk_133cf10_S5*>(&p4->field_48)->vf3();
                            p3->field_0 = nullptr;
                        }
                        p3 = p3 + 1;
                        v7 = v7 + 1;
                    } while (v7 < v6);
                    v5 = v1;
                }
                Unk_133cf10_S6* p5 = &static_cast<Unk_133cf10_S6*>(reinterpret_cast<void*>(a1))[v2];
                p5->field_f0->vf3(p1, p2->field_f8, p5->field_100);
                v8 = v5;
            } else {
                v8 = v3;
            }
            Unk_133cf10_S8* p6 = &static_cast<Unk_133cf10_S8*>(reinterpret_cast<void*>(a1))[v2];
            Unk_133cf10_S9* p7 = p6->field_98;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_133cf10_S10*>(&p7->field_48)->vf3();
                p6->field_98 = nullptr;
            }
            v2 = v2 + 1;
            v3 = v8;
        } while (v2 < v3);
    }
    self->field_0->vf3(a1, self->field_8, self->field_10);
}
