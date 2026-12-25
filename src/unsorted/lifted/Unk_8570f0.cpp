// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_7ee6b0;
struct Unk_7fe1e0;
struct Unk_7ffaa0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_8570f0_S0 {
    u64 _0[0x5];
};
void* Unk_82ab10(void*, u8);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ffaa0_getField0(const Unk_7ffaa0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x71008570f0
void Unk_8570f0(void* a0, u32 a1, bool a2) {
    void* r0 = Unk_82ab10(a0, static_cast<u8>(a1));
    if (a2) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
    }
    Unk_8570f0_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    switch (Unk_7ffaa0_getField0(
        static_cast<const Unk_7ffaa0*>(Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))))) {
        case 5: {
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x125);
            break;
        }
        case 7: {
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x128);
            break;
        }
        case 6: {
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x126);
            break;
        }
        default: {
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x55);
            break;
        }
    }
    Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(&l0));
    if (!a2) {
        return;
    }
    Unk_810b00(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0));
}
