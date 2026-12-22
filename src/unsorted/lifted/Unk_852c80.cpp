// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb350;
struct Unk_811d90_Self;
struct Unk_828eb0;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_852c80_Local18 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_852c80_Local18, field_0, 0x0);
struct Unk_852c80_S0 {
    u64 _0[0x1];
};
void Unk_8515f0(void*, void*, void*);
void* Unk_828eb0_getField15a0(const Unk_828eb0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_7cb350_call(const Unk_7cb350*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_852dd0(void*, u32);
void Unk_811070(const Unk_811d90_Self*, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_852d20(void*);

// 0x7100852c80
void Unk_852c80(void* a0, void*, u64) {
    Unk_852c80_Local18 l0;
    l0.field_0 = 0;
    Unk_852c80_S0 l1;
    Unk_8515f0(Unk_828eb0_getField15a0(static_cast<const Unk_828eb0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (Unk_7cb350_call(static_cast<const Unk_7cb350*>(
                            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                        0)) {
        Unk_852dd0(a0, 0);
    }
    if (Unk_7cb350_call(static_cast<const Unk_7cb350*>(
                            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                        1)) {
        Unk_852dd0(a0, 1);
    }
    Unk_811070(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0);
    Unk_852d20(a0);
}
