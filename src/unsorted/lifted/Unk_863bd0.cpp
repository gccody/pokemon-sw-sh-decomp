// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b12e0;
struct Unk_7fe230;
struct Unk_8017d0;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9d0;
struct Unk_82a9e0;
struct Unk_863bd0_Arg;
struct Unk_863bd0_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_863bd0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863bd0_Arg2, field_4, 0x4);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_8017d0_clearField10(Unk_8017d0*);
void* Unk_7fe230_call(const Unk_7fe230*, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8127d0(const Unk_811d90_Self*, u32, u32);
u64 Unk_82a9d0_getField18(const Unk_82a9d0*);
void Unk_8150c0(u64, u32, ...);

// 0x7100863bd0
void Unk_863bd0(Unk_23b12e0* a0, Unk_23acc98_Result&, const Unk_863bd0_Arg& a2) {
    void* r0 = Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0));
    u32 v0 = reinterpret_cast<Unk_863bd0_Arg2*>(const_cast<Unk_863bd0_Arg*>(&a2))->field_4;
    u8 v1 = reinterpret_cast<Unk_863bd0_Arg2*>(const_cast<Unk_863bd0_Arg*>(&a2))->field_0;
    Unk_8017d0_clearField10(
        static_cast<Unk_8017d0*>(Unk_7fe230_call(static_cast<const Unk_7fe230*>(r0), v1, v0)));
    void* r1 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
    u32 v2 = reinterpret_cast<Unk_863bd0_Arg2*>(const_cast<Unk_863bd0_Arg*>(&a2))->field_4;
    u8 v3 = reinterpret_cast<Unk_863bd0_Arg2*>(const_cast<Unk_863bd0_Arg*>(&a2))->field_0;
    Unk_8127d0(static_cast<const Unk_811d90_Self*>(r1), v2, v3);
    u64 r2 = Unk_82a9d0_getField18(reinterpret_cast<const Unk_82a9d0*>(a0));
    u32 v4 = reinterpret_cast<Unk_863bd0_Arg2*>(const_cast<Unk_863bd0_Arg*>(&a2))->field_4;
    u8 v5 = reinterpret_cast<Unk_863bd0_Arg2*>(const_cast<Unk_863bd0_Arg*>(&a2))->field_0;
    Unk_8150c0(r2, 0x44, v4, v5);
}
