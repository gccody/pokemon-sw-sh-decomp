// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9f9360;
struct Unk_9f9380;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_94f150_Self_4e8;
struct Unk_94f150_Self {
    u64 _0[0x9d];
    Unk_94f150_Self_4e8* field_4e8;
    u8 _4f0[0x120c];
    u32 field_16fc;
    u8 _1700[0x70];
    u32 field_1770;
    u8 field_1774;
    u8 field_1775;
    u8 _1776[0x2];
    s32 field_1778;
    u32 field_177c;
    u8 _1780[0x10];
    u64 field_1790;
    s64 field_1798;
};
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_1774, 0x1774);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_1775, 0x1775);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_1778, 0x1778);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_177c, 0x177c);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_1790, 0x1790);
PKMN_OFFSET_ASSERT(Unk_94f150_Self, field_1798, 0x1798);
struct Unk_94f150_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_94f150_Self_4e8 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_94f150_Self_4e8, field_70, 0x70);
struct Unk_94f150_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_94f150_S0, field_48, 0x48);
struct Unk_957d20_Return {
    Unk_957d20_Return() {}
    Unk_957d20_Return(const Unk_957d20_Return&);
};
struct Unk_957d20_S0 {
    u64 _0[0x8];
};
s32 Unk_9f9360_get(const Unk_9f9360*);
u32 Unk_9f9380_get(const Unk_9f9380*);
void Unk_97f790(void*, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_957d20_Return Unk_957d70(const char*);

// 0x710094f150
void Unk_94f150(void* a0) {
    Unk_94f150_Self* self = static_cast<Unk_94f150_Self*>(a0);
    s64 v0 = self->field_1798;
    u64 v1 = self->field_1790;
    s64 v2 = v0 & 1;
    if ((v2 | v1) != 0) {
        void** p0 = reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + (v0 >> 1));
        u64 v4;
        if (v2 != 0) {
            u64 v3 = *reinterpret_cast<u64*>(static_cast<u8*>(*p0) + v1);
            v4 = v3;
        } else {
            v4 = v1;
        }
        if (reinterpret_cast<bool (*)(void*)>(v4)(p0)) {
            self->field_1790 = 0;
            self->field_1798 = 0;
        }
    }
    s32 r0 = Unk_9f9360_get(reinterpret_cast<const Unk_9f9360*>(self->field_4e8));
    self->field_1770 = r0;
    s32 v5;
    if (r0 != 0) {
        v5 = r0;
    } else {
        v5 = Unk_9f9380_get(reinterpret_cast<const Unk_9f9380*>(self->field_4e8)) == 0 ? -2 : 0;
    }
    if (self->field_4e8->field_70 != 0) {
        return;
    }
    s32 v6 = self->field_1778;
    if (v6 > v5 || self->field_1775 != 0) {
        if (self->field_1774 == 0) {
            return;
        }
        if (v6 >= 0) {
            self->field_1774 = 0;
            return;
        }
        self->field_1778 = v6 + 2;
        return;
    }
    self->field_1775 = 1;
    u32 v7 = self->field_16fc;
    if (v7 == 0xff) {
        return;
    }
    Unk_94f150_S0* p1 =
        Unk_Copied(reinterpret_cast<Unk_94f150_S0**>(reinterpret_cast<u8*>(self) + 0x548)[v7]);
    Unk_97f790(p1, self->field_177c);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_94f150_S1*>(&p1->field_48)->vf3();
}

// 0x7100957d20
Unk_957d20_Return Unk_957d20(u64, u32 a1, u32 a2) {
    Unk_957d20_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "bin/graphics/mask_texture/pattern_%02d/mask%d.bntx", a1 + 1, a2);
    return Unk_957d70(reinterpret_cast<const char*>(&l0));
}
