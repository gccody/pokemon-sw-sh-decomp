// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f43c8;
struct Unk_ab97c0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_b24a30_Locala0 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x34];
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b24a30_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b24a30_Locala0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_b24a30_Locala0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b24a30_Locala0, field_54, 0x54);
struct Unk_b24a30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_b24a30_Local8f0;
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_b24a30_Local8f0 Unk_afb660() const;
};
struct Unk_b24a30_Local8f0 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0x834];
    u64 field_848;
};
PKMN_OFFSET_ASSERT(Unk_b24a30_Local8f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b24a30_Local8f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b24a30_Local8f0, field_848, 0x848);
struct Unk_b24a30_Local8f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b24a30_S0 {
    u32 _0[0x2];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b24a30_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b24a30_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b24a30_S0, field_10, 0x10);
struct Unk_b24a30_Self_68;
struct Unk_b24a30_Self {
    u64 _0[0xd];
    Unk_b24a30_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b24a30_Self, field_68, 0x68);
struct Unk_b24a30_Self_68 {
    u64 _0[0xc];
    Unk_b24a30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b24a30_Self_68, field_60, 0x60);
struct Unk_b24a30_Local8f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b24a30_Local8f0_0, field_48, 0x48);
void* Unk_afc380(Unk_23f43c8*);
Unk_b24a30_Locala0 Unk_abade0(void*);
Unk_b24a30_Local8f0 Unk_ab97d0_get(const Unk_ab97c0*);
u32 Unk_ac14f0(u32);
u32 Unk_ac1510(u32);
u32 Unk_ac1530(u32);

// 0x7100b24a30
bool Unk_b24a30(void* a0) {
    Unk_b24a30_Self* self = static_cast<Unk_b24a30_Self*>(a0);
    void* r0 = Unk_afc380(reinterpret_cast<Unk_23f43c8*>(self));
    if (r0 == nullptr) {
        return false;
    }
    Unk_b24a30_Locala0 l0 = Unk_abade0(r0);
    u64 v0 = l0.field_10;
    if (v0 != 0) {
        Unk_b24a30_Self_68* p0 = self->field_68;
        if (p0 != nullptr) {
            Unk_b24a30_Self_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r1 = p1->vf0();
                Unk_239a418_Type* r2 = Unk_23cd4a8::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    Unk_b24a30_Local8f0 l1;
                    new (&l1) Unk_b24a30_Local8f0(
                        reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u8*>(p1) - 0x50)
                            ->Unk_afb660());
                    Unk_b24a30_Local8f0_0* p2 = *reinterpret_cast<Unk_b24a30_Local8f0_0**>(&l1);
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_b24a30_Local8f0_0_48*>(&p2->field_48)->vf3();
                        new (&l1)
                            Unk_b24a30_Local8f0(Unk_ab97d0_get(static_cast<const Unk_ab97c0*>(r0)));
                        u32 v1 = l1.field_0;
                        if (v1 != 0 && l1.field_848 == 0x644) {
                            u32 v2 = l1.field_10;
                            u32 v3 = l0.field_50;
                            u32 v4 = v2 != 0;
                            u32 v5 = l0.field_4c;
                            u32 r3 = Unk_ac14f0(v5 + v3 + l0.field_54);
                            Unk_b24a30_S0* p3 = &reinterpret_cast<Unk_b24a30_S0*>(
                                reinterpret_cast<u8*>(p2) + 0x1b8)[v4];
                            p3->field_8 = r3;
                            u32 v6 = l0.field_4c;
                            u32 r4 = Unk_ac1510(v6);
                            p3->field_c = r4;
                            u32 v7 = l0.field_50;
                            u32 r5 = Unk_ac1530(v7);
                            p3->field_10 = r5;
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}
