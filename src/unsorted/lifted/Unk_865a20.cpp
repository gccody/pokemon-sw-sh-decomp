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
struct Unk_8197a0;
struct Unk_840b50_List;
struct Unk_856990_Arg;
struct Unk_865a20_Local60 {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 _4[0x3];
    u8 field_7;
    u8 field_8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_865a20_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865a20_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_865a20_Local60, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_865a20_Local60, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_865a20_Local60, field_8, 0x8);
s32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
bool Unk_780c60(u32, u32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f0b70_check(const Unk_7f0b70*);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);
void* Unk_819680_call(const Unk_819680*, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);

// 0x7100865a20
void Unk_865a20(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    u8 r1 = Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0));
    if (r1 != a1) {
        return;
    }
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    u32 v0 = static_cast<u8>(r0);
    if (r2 == v0) {
        return;
    }
    u32 r3 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12);
    s32 r4 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x19);
    if (r4 < 1) {
        return;
    }
    bool r5 = Unk_780c60(r3, 3);
    if (!r5) {
        return;
    }
    bool r6 = Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x47, 1);
    if (!r6) {
        return;
    }
    void* r7 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    bool r8 = Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(r7));
    if (!r8) {
        Unk_865a20_Local60 l0;
        *reinterpret_cast<u64*>(&l0) = 0x5050000;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_8));
        l0.field_0 = 0x76;
        u8 r9 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
        l0.field_2 = r9;
        l0.field_3 = 5;
        l0.field_7 = 1;
        Unk_81aa40(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_856990_Arg*>(&l0));
    }
    void* r10 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x44);
    Unk_803d20_set(static_cast<Unk_803d20*>(r10), 2, 0x436);
    Unk_803d60(static_cast<Unk_840b50_List*>(r10), v0);
}
