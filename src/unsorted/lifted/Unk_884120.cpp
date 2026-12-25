// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_884120_Local78 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_884120_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_884120_Local78, field_4, 0x4);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_81c100(const Unk_819600_Self*, u8, u8*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_884240(void*, void*, void*);
void Unk_819a80(const Unk_819600_Self*, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_819ac0(const Unk_819600_Self*, u8);

// 0x7100884120
void Unk_884120(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (r0 != a1) {
        return;
    }
    Unk_884120_Local78 l0;
    u8 r1 = Unk_81c100(static_cast<const Unk_819600_Self*>(a0), a1, reinterpret_cast<u8*>(&l0));
    u32 v0 = static_cast<u8>(r1);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    for (;;) {
        if (Unk_884240(a0, r2,
                       Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                                  reinterpret_cast<u8*>(&l0)[v1]))) {
            break;
        }
        if (v1 + 1 >= static_cast<u8>(static_cast<u64>(r1))) {
            return;
        }
        v1 = v1 + 1;
    }
    Unk_819a80(static_cast<const Unk_819600_Self*>(a0), a1);
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x24e);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    Unk_819ac0(static_cast<const Unk_819600_Self*>(a0), a1);
}
