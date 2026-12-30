// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_67bdd0;
struct Unk_67bea0_Buffer;
struct Unk_146c0a0_Self_60;
struct Unk_146c0a0_Self_2b0;
struct Unk_146c0a0_Self_600;
struct Unk_243d7a0 {
    u64 Unk_146c0a0();
    u64 _0[0xc];
    Unk_146c0a0_Self_60* field_60;
    u8 _68[0x248];
    Unk_146c0a0_Self_2b0* field_2b0;
    u8 _2b8[0x340];
    void* field_5f8;
    Unk_146c0a0_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_600, 0x600);
struct Unk_146c0a0_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146c0a0_Localb0_0;
struct Unk_146c0a0_Localb0 {
    Unk_146c0a0_Localb0() {}
    Unk_146c0a0_Localb0(const Unk_146c0a0_Localb0&);
    Unk_146c0a0_Localb0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Localb0, field_0, 0x0);
struct Unk_146c0a0_Localb0_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146c0a0_Localb0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146c0a0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146c0a0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146c0a0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146c0a0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_60, field_b0, 0xb0);
struct Unk_146c0a0_Localb0_0_60;
struct Unk_146c0a0_Localb0_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_146c0a0_Localb0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Localb0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_146c0a0_Localb0_0, field_60, 0x60);
struct Unk_146c0a0_Self_2b0_2e0;
struct Unk_146c0a0_Self_2b0_2e8;
struct Unk_146c0a0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_146c0a0_Self_2b0_2e0* field_2e0;
    Unk_146c0a0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_2b0, field_2e8, 0x2e8);
struct Unk_146c0a0_Self_600 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_600, field_48, 0x48);
struct Unk_146c0a0_Localb0_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Localb0_0_60, field_48, 0x48);
struct Unk_146c0a0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_2b0_2e8, field_48, 0x48);
struct Unk_146c0a0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146c0a0_Self_2b0_2e0, field_48, 0x48);
struct Unk_146c0a0_S0 {
    u64 _0[0x8];
};
u64 Unk_e79810(void*, void*);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_67c7e0(char*, u64, const u16*, u64);
u32 Unk_67bdd0_getField78(const Unk_67bdd0*);
Unk_146c0a0_Localb0 Unk_e7eb10(u64, u32);
void Unk_67bfa0(void*);
void Unk_67bf00(Unk_67bea0_Buffer*, u16);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
extern u8 Unk_1f35830 __attribute__((visibility("hidden")));
extern u8 Unk_1f35828 __attribute__((visibility("hidden")));

// 0x710146c0a0
u64 Unk_243d7a0::Unk_146c0a0() {
    void* p0 = field_5f8;
    Unk_146c0a0_Self_600* p1 = field_600;
    Unk_146c0a0_Self_600* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Self_600_48*>(&p1->field_48)->vf2();
    }
    u64 r0 = Unk_e79810(p0, &l0);
    Unk_146c0a0_Self_600* p2 = l0;
    u64 v0;
    if (p2 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_146c0a0_Self_600_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
        v0 = r1;
    } else {
        v0 = 0;
    }
    if (static_cast<u32>(r0) != 0) {
        return v0;
    }
    Unk_146c0a0_S0 l1;
    memset(&l1, 0, 0x40);
    void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(field_600));
    Unk_67c7e0(
        reinterpret_cast<char*>(&l1), 0x40, static_cast<const u16*>(r2),
        static_cast<u64>(Unk_67bdd0_getField78(reinterpret_cast<const Unk_67bdd0*>(field_600))));
    Unk_146c0a0_Localb0 l2 = Unk_e7eb10(field_60->field_b0, 0);
    Unk_146c0a0_Localb0_0_60* p3 = l2.field_0->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Localb0_0_60_48*>(&p3->field_48)->vf2();
    }
    Unk_146c0a0_Localb0_0* p4 = l2.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Localb0_0_48*>(&p4->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    Unk_146c0a0_Self_2b0* p5 = field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Self_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_146c0a0_Self_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Self_2b0_2e8_48*>(&p6->field_48)->vf2();
    }
    Unk_146c0a0_Self_2b0_2e0* p7 = p5->field_2e0;
    u64 v1;
    u64 v2;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Self_2b0_2e0_48*>(&p7->field_48)->vf2();
        v1 = reinterpret_cast<u64>(&Unk_1f35830);
        v2 = 0;
    } else {
        v1 = reinterpret_cast<u64>(&Unk_1f35830);
        v2 = 0;
    }
    do {
        Unk_67bfa0(p6);
        Unk_67bf00(reinterpret_cast<Unk_67bea0_Buffer*>(p6), reinterpret_cast<u8*>(&l1)[v2]);
        Unk_13133a0(p7, 0, *reinterpret_cast<Unk_23a0e68*>(p6), 0, 0);
        Unk_146c0a0_Self_2b0_2e8* p8 = p5->field_2e8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_146c0a0_Self_2b0_2e8_48*>(&p8->field_48)->vf2();
        }
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u64*>(&Unk_1f35828),
                   reinterpret_cast<Unk_239a418*>(p8));
        if (p8 != nullptr) {
            reinterpret_cast<Unk_146c0a0_Self_2b0_2e8_48*>(&p8->field_48)->vf3();
        }
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p5), v1, 0xa);
        v1 = v1 + 8;
        v2 = v2 + 1;
    } while (v2 != 0xe);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Self_2b0_2e0_48*>(&p7->field_48)->vf3();
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_146c0a0_Self_2b0_2e8_48*>(&p6->field_48)->vf3();
    }
    u64 r3 = reinterpret_cast<Unk_146c0a0_Self_2b0_48*>(&p5->field_48)->vf3();
    if (p3 != nullptr) {
        return reinterpret_cast<Unk_146c0a0_Localb0_0_60_48*>(&p3->field_48)->vf3();
    }
    return r3;
}
