// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_7e8a20;
struct Unk_7e9ba0;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_819790;
struct Unk_819930;
struct Unk_846a60_Arg;
struct Unk_86c840_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x1d];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_86c840_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_86c840_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_86c840_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_86c840_Local90, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_86c840_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_86c840_Local90, field_2c, 0x2c);
struct Unk_86c840_Self {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_86c840_Self, field_30, 0x30);
struct Unk_86cc30_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x1d];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_86cc30_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_86cc30_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_86cc30_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_86cc30_Local90, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_86cc30_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_86cc30_Local90, field_2c, 0x2c);
struct Unk_86cc30_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_86cc30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_86cc30_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef5d0(Unk_7ee6b0*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_819c80(const Unk_819600_Self*, const void*);
void Unk_868bf0(void*, Unk_7ee6b0*, u32);
u16 Unk_819690_call(const Unk_819690*);
u32 Unk_7e9830(Unk_7e8a20*, u16);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u32 Unk_819930_call(const Unk_819930*);
u32 Unk_819790_call(const Unk_819790*);
bool Unk_81ac50(const Unk_819600_Self*, const Unk_846a60_Arg&);
bool Unk_819970(const Unk_819600_Self*, u32);

// 0x710086c840
void Unk_86c840(void* a0, u8 a1) {
    Unk_86c840_Self* self = static_cast<Unk_86c840_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2) != a1) {
        return;
    }
    if (Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 6) == 0) {
        return;
    }
    void* r0 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    bool r1 = Unk_7ef5d0(static_cast<Unk_7ee6b0*>(r0), 0);
    if (!r1 && Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 0x28)) {
        return;
    }
    Unk_86c840_Local90 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_4 = 0x1a;
    l0.field_26 = 1;
    l0.field_8 = a1;
    l0.field_0 = a1;
    Unk_819c80(reinterpret_cast<const Unk_819600_Self*>(self), reinterpret_cast<const void*>(&l0));
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_4 = 0x28;
    l0.field_26 = 1;
    l0.field_8 = a1;
    l0.field_0 = a1;
    Unk_819c80(reinterpret_cast<const Unk_819600_Self*>(self), reinterpret_cast<const void*>(&l0));
    void* p0 = self->field_30;
    void* r2 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    Unk_868bf0(p0, static_cast<Unk_7ee6b0*>(r2),
               Unk_819690_call(reinterpret_cast<const Unk_819690*>(self)));
}

// 0x710086cc30
void Unk_86cc30(void* a0, u8 a1) {
    Unk_86cc30_Self* self = static_cast<Unk_86cc30_Self*>(a0);
    if (Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_30), 2) != a1) {
        return;
    }
    u32 r0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_30), 0x12);
    if (r0 != Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))) {
        return;
    }
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x59) != 0) {
        return;
    }
    Unk_86cc30_Local90 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_0 = a1;
    l0.field_4 = 0x1a;
    l0.field_26 = 1;
    l0.field_8 = a1;
    Unk_819c80(reinterpret_cast<const Unk_819600_Self*>(self), reinterpret_cast<const void*>(&l0));
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_0 = a1;
    l0.field_4 = 0x27;
    l0.field_26 = 1;
    l0.field_8 = a1;
    Unk_819c80(reinterpret_cast<const Unk_819600_Self*>(self), reinterpret_cast<const void*>(&l0));
}

// 0x7100874240
bool Unk_874240(void* a0, void* a1, u32 a2) {
    u8* p1_ = static_cast<u8*>(a1);
    void* l0;
    u32 r0;
    void* r1;
    bool r2;
label0:;
    r0 = Unk_819930_call(static_cast<const Unk_819930*>(a0));
    if (r0 == 0 && Unk_819790_call(static_cast<const Unk_819790*>(a0)) == 0) {
    label1:;
        r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a2));
        l0 = r1;
        if (Unk_81ac50(static_cast<const Unk_819600_Self*>(a0),
                       *reinterpret_cast<Unk_846a60_Arg*>(&l0))) {
        label2:;
            return true;
        }
    label3:;
        r2 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 8);
        if (!r2 && !Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 0x16) &&
            !Unk_819970(static_cast<const Unk_819600_Self*>(a0), 7)) {
        label4:;
            return true;
        }
    }
label5:;
    *p1_ = 0x27;
    return false;
}
