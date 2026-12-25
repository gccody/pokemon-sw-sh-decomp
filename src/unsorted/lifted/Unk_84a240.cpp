// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_7fe1d0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82ac50;
struct Unk_82ac60;
struct Unk_84a240_S0 {
    u64 _0[0x1];
};
struct Unk_84a240_S1 {
    u64 _0[0x1];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_82ac50_call(const Unk_82ac50*);
u32 Unk_82ac60_call(const Unk_82ac60*);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u8 Unk_7f8d20(const Unk_7f98e0_Arg*, u32, u32, u8*);
void* Unk_82aae0(const Unk_23acc98*, u8);
bool Unk_7ef2b0_call(void*);

// 0x710084a240
void* Unk_84a240(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 5;
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_7fe1d0_getField8(
        static_cast<const Unk_7fe1d0*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    u8 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r0), static_cast<Unk_7ecc90_Con*>(r1),
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    u32 r3 = Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0));
    u32 r4 = Unk_82ac60_call(static_cast<const Unk_82ac60*>(a0));
    Unk_84a240_S1 l1;
    Unk_84a240_S0 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), 7, r2);
    u8 r5 = Unk_7f8d20(reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), r3, r4,
                       reinterpret_cast<u8*>(&l1));
    if (!r5) {
        return nullptr;
    }
    u64 v0 = 0;
    void* r6;
    do {
        r6 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), reinterpret_cast<u8*>(&l1)[v0]);
        if (!Unk_7ef2b0_call(r6)) {
            *p1_ = reinterpret_cast<u8*>(&l1)[v0];
            return r6;
        }
        v0 = v0 + 1;
    } while (v0 < r5);
    return r6;
}
