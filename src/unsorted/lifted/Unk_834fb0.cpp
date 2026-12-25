// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_7fe1d0;
struct Unk_82a9c0;
struct Unk_82ac50;
struct Unk_82ac60;
struct Unk_8384c0;
struct Unk_834fb0_S0 {
    u64 _0[0x1];
};
struct Unk_834fb0_S1 {
    u64 _0[0x1];
};
u32 Unk_82ac50_call(const Unk_82ac50*);
u32 Unk_82ac60_call(const Unk_82ac60*);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u32 Unk_82abb0(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_8384c0_getField10(const Unk_8384c0*);
u8 Unk_7f98e0(const Unk_7f98e0_Arg*, u32, u32, Unk_7ecc90_Con*, void*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_835d30(void*, void*, void*, u32, u32);
void* Unk_82ab10(void*, u8);

// 0x7100834fb0
bool Unk_834fb0(void* a0, void* a1, u32 a2, u32 a3, u32 a4) {
    u32 r0 = Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0));
    u32 r1 = Unk_82ac60_call(static_cast<const Unk_82ac60*>(a0));
    Unk_834fb0_S0 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), a2,
                   static_cast<u8>(Unk_82abb0(
                       a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(
                               Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1))))))));
    Unk_834fb0_S1 l1;
    u8 r2 =
        Unk_7f98e0(reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), r0, static_cast<u8>(r1),
                   static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                   &l1);
    bool v4;
    if (static_cast<bool>(r2)) {
        u32 v0 = 0;
        bool v1 = false;
        do {
            s32 v2 = v1 | Unk_835d30(
                              a0, a1,
                              Unk_82ab10(a0, *(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v0))),
                              a3, a4);
            u32 v3 = v0 + 1;
            v0 = v3;
            v1 = v2 != 0;
        } while (v0 != r2);
        v4 = v1;
    } else {
        v4 = false;
    }
    return v4;
}
