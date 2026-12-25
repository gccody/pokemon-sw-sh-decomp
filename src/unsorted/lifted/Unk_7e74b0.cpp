// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_7e74b0_Local78 {
    void* field_0;
    void* field_8;
    u64 field_10;
    void* field_18;
    u16 field_20;
    u8 _22[0x2];
    u32 field_24;
    bool field_28;
    bool field_29;
    u8 _2a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local78, field_29, 0x29);
struct Unk_7e74b0_S2 {
    u8 _0[0x2];
    u16 field_2;
    u8 _4[0x2];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_S2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_7e74b0_S2, field_6, 0x6);
struct Unk_7e74b0_S3 {
    bool field_0;
    u8 _1[0x3];
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e74b0_S3, field_4, 0x4);
struct Unk_7e74b0_S0 {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_S0, field_0, 0x0);
struct Unk_7e74b0_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Self, field_68, 0x68);
struct Unk_7e74b0_S1 {
    u8 _0[0x2];
    u16 field_2;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_S1, field_2, 0x2);
struct Unk_7e74b0_Local80 {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2;
    u8 _3[0x5];
};
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e74b0_Local80, field_2, 0x2);
void* Unk_7ed5e0(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u64 Unk_7ed1c0(Unk_7ecc90_Con*, u8, u8);
void Unk_7fccc0(void*, void*, void*, void*);
void Unk_84af60(void*, void*);

// 0x71007e74b0
void Unk_7e74b0(void* a0, u64 a1, u32 a2) {
    Unk_7e74b0_Self* self = static_cast<Unk_7e74b0_Self*>(a0);
    bool v3;
    u32 v4;
    if (reinterpret_cast<Unk_ItemsAt<Unk_7e74b0_S0, 0x90>*>(self)->Unk_At(a2).field_0 != 0) {
        u16 v0 = reinterpret_cast<Unk_ItemsAt<Unk_7e74b0_S1, 0x90>*>(self)->Unk_At(a2).field_2;
        void* r0 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                  static_cast<const Unk_7fe1d0*>(self->field_68))),
                              4);
        u64 r1 = Unk_7ed1c0(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                static_cast<const Unk_7fe1d0*>(self->field_68))),
                            static_cast<u8>(a2), 0);
        bool l0;
        l0 = false;
        u32 l1;
        l1 = 0x1000;
        Unk_7fccc0(&l1, &l0, self->field_60, r0);
        Unk_7e74b0_Local78 l2;
        l2.field_0 = self->field_60;
        l2.field_8 = self->field_68;
        l2.field_10 = r1;
        l2.field_24 = l1;
        bool v1 = l0;
        l2.field_18 = r0;
        l2.field_20 = v0;
        l2.field_28 = v1;
        l2.field_29 = false;
        Unk_7e74b0_Local80 l3;
        Unk_84af60(&l3, &l2);
        Unk_7e74b0_S2* p0 = &static_cast<Unk_7e74b0_S2*>(reinterpret_cast<void*>(a1))[a2];
        p0->field_2 = v0;
        u8 v2 = l3.field_0;
        p0->field_6 = l3.field_2;
        v3 = true;
        v4 = v2;
    } else {
        v3 = false;
        v4 = 0;
    }
    Unk_7e74b0_S3* p1 = &static_cast<Unk_7e74b0_S3*>(reinterpret_cast<void*>(a1))[a2];
    p1->field_0 = v3;
    p1->field_4 = v4;
}
