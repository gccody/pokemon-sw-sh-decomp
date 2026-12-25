// Scope: common
#include <types.h>
struct Unk_23acc98_Message;
struct Unk_7fe1e0;
struct Unk_7ffaa0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_83e7f0_S0 {
    u64 _0[0x5];
};
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ffaa0_getField0(const Unk_7ffaa0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710083e7f0
void Unk_83e7f0(void* a0) {
    Unk_83e7f0_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    switch (Unk_7ffaa0_getField0(
        static_cast<const Unk_7ffaa0*>(Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))))) {
        case 5:
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x125);
            break;
        case 6:
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x126);
            break;
        case 7:
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x128);
            break;
        default:
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x55);
            break;
    }
    Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(&l0));
}
