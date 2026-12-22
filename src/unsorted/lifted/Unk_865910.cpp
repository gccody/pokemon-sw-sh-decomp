// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f0b70;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819680;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8197a0;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_856990_Arg;
struct Unk_865910_Local60 {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 _4[0x3];
    u8 field_7;
    u8 field_8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_865910_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865910_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_865910_Local60, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_865910_Local60, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_865910_Local60, field_8, 0x8);
struct Unk_865b60_Local60 {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
    u8 field_8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_865b60_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865b60_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_865b60_Local60, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_865b60_Local60, field_8, 0x8);
struct Unk_865d40_Local58 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_865d40_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865d40_Local58, field_4, 0x4);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
u32 Unk_7811e0(u32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f0b70_check(const Unk_7f0b70*);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);
void* Unk_819680_call(const Unk_819680*, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_780ec0(u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);

// 0x7100865910
void Unk_865910(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    if ((Unk_7811e0(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12)) | 1) != 5) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x47, 1)) {
        return;
    }
    if (!Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(
            Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))))) {
        Unk_865910_Local60 l0;
        *reinterpret_cast<u64*>(&l0) = 0x5050000;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_8));
        l0.field_0 = 0x76;
        l0.field_2 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
        l0.field_3 = 5;
        l0.field_7 = 1;
        Unk_81aa40(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_856990_Arg*>(&l0));
    }
    void* r1 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x44);
    Unk_803d20_set(static_cast<Unk_803d20*>(r1), 2, 0x432);
    Unk_803d60(static_cast<Unk_840b50_List*>(r1), static_cast<u8>(r0));
}

// 0x7100865b60
void Unk_865b60(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12);
    if (!Unk_780ec0(r1)) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x47, 1)) {
        return;
    }
    if (!Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(
            Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))))) {
        Unk_865b60_Local60 l0;
        *reinterpret_cast<u64*>(&l0) = 0x5050000;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_8));
        l0.field_0 = 0x76;
        l0.field_2 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
        l0.field_3 = 5;
        Unk_81aa40(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_856990_Arg*>(&l0));
    }
    void* r2 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x44);
    Unk_803d20_set(static_cast<Unk_803d20*>(r2), 1, 0xe6);
    Unk_803d60(static_cast<Unk_840b50_List*>(r2), r1);
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 1);
}

// 0x7100865c70
void Unk_865c70(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x39, 0x400)) {
        return;
    }
    u32 r1 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0);
    u32 v0 = r1 + 1;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, v0);
    if (static_cast<s32>(r1) >= 0 && v0 <= 6) {
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), v0, static_cast<u8>(r0));
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100865d40
void Unk_865d40(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    u32 r1 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0);
    if (r1 == 0) {
        return;
    }
    Unk_865d40_Local58 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = r0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x786);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), static_cast<u8>(r0));
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, r1 - 1);
}

// 0x7100865e00
void Unk_865e00(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12);
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1c);
    if (Unk_780ec0(r1)) {
        return;
    }
    u32 v0 = static_cast<u8>(r0);
    if (v0 == Unk_819600_call(static_cast<const Unk_819600*>(a0), 3)) {
        return;
    }
    if (r2 == 6) {
        return;
    }
    if (r2 == 8) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x47, 1)) {
        return;
    }
    void* r3 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x44);
    Unk_803d20_set(static_cast<Unk_803d20*>(r3), 2, 0x43a);
    Unk_803d60(static_cast<Unk_840b50_List*>(r3), v0);
}
