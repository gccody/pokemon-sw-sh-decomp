// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803c70;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819790;
struct Unk_82ec20_Arg;
struct Unk_8401a0_Arg;
struct Unk_840b50_List;
struct Unk_87dd30_Local70 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 _4[0x4];
    u8 field_8;
    u8 _9[0x1];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_87dd30_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87dd30_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_87dd30_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_87dd30_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_87dd30_Local70, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_87dd30_Local70, field_c, 0xc);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_81abd0(const Unk_819600_Self*, const Unk_8401a0_Arg&);
bool Unk_81b200(const Unk_819600_Self*, u8);
void Unk_803c60_set(Unk_803c60*);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u32 Unk_819790_call(const Unk_819790*);
void Unk_803c70_set(Unk_803c70*);
void Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);

// 0x710087dd30
void Unk_87dd30(void* a0) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    u32 v0 = static_cast<u8>(r0);
    if (v0 == 0x1f) {
        return;
    }
    Unk_87dd30_Local70 l0;
    *reinterpret_cast<void**>(&l0) =
        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x101000000000000;
    l0.field_a = false;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_0 = r0;
    l0.field_1 = r0;
    l0.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), 0x10, true);
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_c), 2, 0x20c);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), v0);
    if (Unk_819790_call(static_cast<const Unk_819790*>(a0)) == 2) {
        Unk_803c70_set(reinterpret_cast<Unk_803c70*>(l0.field_c));
    }
    Unk_819b00(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_82ec20_Arg*>(&l0));
}
