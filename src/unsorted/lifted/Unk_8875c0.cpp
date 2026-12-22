// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8197f0;
struct Unk_8401a0_Arg;
struct Unk_8875c0_Local50 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8875c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8875c0_Local50, field_8, 0x8);
struct Unk_8875c0_S0 {
    u64 _0[0x1];
};
struct Unk_8875c0_S1 {
    u64 _0[0x1];
};
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u32 Unk_81bf40(const Unk_819600_Self*, u8);
u8 Unk_81c1b0(const Unk_819600_Self*, const Unk_7f98e0_Arg*, void*);
u64 Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_81abd0(const Unk_819600_Self*, const Unk_8401a0_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x71008875c0
void Unk_8875c0(void* a0, u32 a1) {
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0),
                        static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 2)),
                        static_cast<u8>(a1))) {
        return;
    }
    Unk_8875c0_S1 l1;
    Unk_8875c0_S0 l0;
    Unk_7f8cf0_set(
        reinterpret_cast<Unk_7f8cf0*>(&l0), 2,
        static_cast<u8>(Unk_81bf40(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1))));
    u8 r0 = Unk_81c1b0(static_cast<const Unk_819600_Self*>(a0),
                       reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), &l1);
    Unk_8875c0_Local50 l2;
    l2.field_0 = 0;
    l2.field_8 = 1;
    if (r0 == 0) {
        return;
    }
    u64 v0 = 0;
    for (;;) {
        l2.field_0 =
            Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<u8*>(&l1)[v0]);
        if (!Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                        *reinterpret_cast<Unk_8401a0_Arg*>(&l2))) {
            break;
        }
        if (v0 + 1 >= r0) {
            return;
        }
        v0 = v0 + 1;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x48, 1);
}
