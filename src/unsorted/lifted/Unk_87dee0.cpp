// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819680;
struct Unk_8197f0;
struct Unk_8401a0_Arg;
struct Unk_840b50_List;
struct Unk_856390_Arg;
struct Unk_87dee0_Local40 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87dee0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87dee0_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87dee0_Local40, field_8, 0x8);
struct Unk_87e190_Local40 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87e190_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87e190_Local40, field_8, 0x8);
u32 Unk_819600_call(const Unk_819600*, u32);
u64 Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_81abd0(const Unk_819600_Self*, const Unk_8401a0_Arg&);
bool Unk_81b200(const Unk_819600_Self*, u8);
bool Unk_7f7c40(s32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_81a0e0(const Unk_819600_Self*, const Unk_856390_Arg&);
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
void* Unk_819680_call(const Unk_819680*, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);

// 0x710087dee0
void Unk_87dee0(void* a0) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    u64 r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    Unk_87dee0_Local40 l0;
    *reinterpret_cast<u64*>(&l0) = r1;
    l0.field_8 = 1;
    bool r2 = Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_8401a0_Arg*>(&l0));
    if (r2) {
        return;
    }
    bool r3 = Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (r3) {
        return;
    }
    u32 r4 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1e);
    bool r5 = Unk_7f7c40(r4);
    if (r4 != 6 && !r5) {
        return;
    }
    bool r6 = Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x48, 1);
    if (!r6) {
        return;
    }
    l0.field_0 = r0;
    l0.field_4 = 0x11;
    Unk_81a0e0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_856390_Arg*>(&l0));
}

// 0x710087e190
void Unk_87e190(void* a0) {
    s32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x19);
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (r0 < 1) {
        return;
    }
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0), static_cast<u8>(r1),
                        static_cast<u8>(r2))) {
        return;
    }
    Unk_87e190_Local40 l0;
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r2));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r2))) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x47, 1)) {
        return;
    }
    void* r3 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x44);
    Unk_803d20_set(static_cast<Unk_803d20*>(r3), 2, 0x750);
    Unk_803d60(static_cast<Unk_840b50_List*>(r3), static_cast<u8>(r2));
}
