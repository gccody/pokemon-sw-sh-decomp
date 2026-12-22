// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196a0;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_86cf20_Local58 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_86cf20_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_86cf20_Local58, field_4, 0x4);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);

// 0x710086cf20
void Unk_86cf20(void* a0, u8 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1e) != 2) {
        return;
    }
    if (!Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x48, 1)) {
        return;
    }
    Unk_86cf20_Local58 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    u32 v0 = static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 4));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2,
                   static_cast<u16>(v0 == a1 ? 0x3c0 : 0x3bc));
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), v0);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
}
