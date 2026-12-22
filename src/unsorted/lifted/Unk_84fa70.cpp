// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe250;
struct Unk_7fe260;
struct Unk_802660_Self;
struct Unk_802dd0_Self;
struct Unk_811400_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa60;
struct Unk_82b500;
struct Unk_82b7a0;
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
bool Unk_802cc0(const Unk_802660_Self*, const Unk_802dd0_Self*);
u8 Unk_802b90(const Unk_802660_Self*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8115a0(const Unk_811400_Self*);
void* Unk_82aa60_getField50(const Unk_82aa60*);
void Unk_84f190(void*, void*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void* Unk_82b500_getField28(const Unk_82b500*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);

// 0x710084fa70
void Unk_84fa70(void* a0, void*, u64) {
    void* r0 = Unk_7fe260_getFieldc8(
        static_cast<const Unk_7fe260*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    bool r1 = Unk_802cc0(
        static_cast<const Unk_802660_Self*>(r0),
        static_cast<const Unk_802dd0_Self*>(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))));
    if (!r1 && Unk_802b90(static_cast<const Unk_802660_Self*>(
                              Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
                                  Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                          0) == 0) {
        return;
    }
    Unk_8115a0(static_cast<const Unk_811400_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    void* r2 = Unk_82aa60_getField50(static_cast<const Unk_82aa60*>(a0));
    Unk_84f190(r2, Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))));
    Unk_82b7a0_setField0(
        static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
        2);
}
