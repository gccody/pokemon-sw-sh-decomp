// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include "pia/common/SafeStringBase.h"

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Mutex; }
struct pead::Mutex {
    void Unk_17219a0();
    void Unk_17219b0();
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(pead::Mutex, field_40, 0x40);
PKMN_OFFSET_ASSERT(pead::Mutex, field_48, 0x48);
struct Unk_27fbc30_Data_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_171e3e0_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171e3e0_Local40, field_8, 0x8);
struct Unk_2456b78 {
    virtual ~Unk_2456b78();
    virtual void vf2();
    virtual void vf3();
    Unk_2456b78() {}
};
struct Unk_171ea20_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171ea20_Local40, field_8, 0x8);
struct Unk_171eac0_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171eac0_Local40, field_8, 0x8);
struct Unk_171eb60_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171eb60_Local40, field_8, 0x8);
struct Unk_171ec00_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171ec00_Local40, field_8, 0x8);
struct Unk_171eca0_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171eca0_Local40, field_8, 0x8);
struct Unk_171ed40_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171ed40_Local40, field_8, 0x8);
struct Unk_171ede0_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171ede0_Local40, field_8, 0x8);
void Unk_171e480(void*, void*);
extern pead::Mutex Unk_27fbc30 __attribute__((visibility("hidden")));
namespace pead {
bool Unk_171b630(u64*, const SafeStringBase<char>&, s32);
bool Unk_171bb60(s64*, const SafeStringBase<char>&, s32);
bool Unk_171c0f0(u32*, const SafeStringBase<char>&, s32);
bool Unk_171c600(s32*, const SafeStringBase<char>&, s32);
bool Unk_171cb70(u16*, const SafeStringBase<char>&, s32);
bool Unk_171d0a0(s16*, const SafeStringBase<char>&, s32);
bool Unk_171d600(u8*, const SafeStringBase<char>&, s32);
bool Unk_171db30(s8*, const SafeStringBase<char>&, s32);
}  // namespace pead

// 0x710171e3e0
u8 Unk_171e3e0(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u8 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171e3e0_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171d600(reinterpret_cast<u8*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u8 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171ea20
u16 Unk_171ea20(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u16 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171ea20_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171cb70(reinterpret_cast<u16*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u16 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171eac0
u32 Unk_171eac0(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u32 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171eac0_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171c0f0(reinterpret_cast<u32*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u32 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171eb60
u64 Unk_171eb60(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u64 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171eb60_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171b630(reinterpret_cast<u64*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u64 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171ec00
u8 Unk_171ec00(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u8 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171ec00_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171db30(reinterpret_cast<s8*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u8 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171eca0
u16 Unk_171eca0(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u16 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171eca0_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171d0a0(reinterpret_cast<s16*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u16 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171ed40
u32 Unk_171ed40(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u32 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171ed40_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171c600(reinterpret_cast<s32*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u32 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}

// 0x710171ede0
u64 Unk_171ede0(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    u64 l0;
    l0 = 0;
    Unk_171e480(a0, a1);
    reinterpret_cast<Unk_27fbc30_Data_40*>(&Unk_27fbc30.field_40)->vf3();
    u64 v0 = Unk_27fbc30.field_48;
    Unk_171ede0_Local40 l1;
    new (&l1) Unk_2456b78;
    l1.field_8 = v0;
    pead::Unk_171bb60(reinterpret_cast<s64*>(&l0), reinterpret_cast<const pead::SafeStringBase<char>&>(l1), -1);
    u64 v1 = l0;
    (&Unk_27fbc30)->Unk_17219b0();
    return v1;
}
