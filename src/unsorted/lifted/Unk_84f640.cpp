// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ac958;
struct Unk_7e8a20;
struct Unk_7fe260;
struct Unk_7fe290;
struct Unk_802660_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa00;
struct Unk_82aa60;
struct Unk_84f140;
void Unk_800610(Unk_23ac958*);
void* Unk_7fe290_getField128(const Unk_7fe290*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_802780(Unk_802660_Self*);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
void Unk_7e8f10(Unk_7e8a20*);
void* Unk_82aa00_getField30(const Unk_82aa00*);
void Unk_7e9550(Unk_7e8a20*);
void Unk_84f140_clearFieldd(Unk_84f140*);
void* Unk_82aa60_getField50(const Unk_82aa60*);
void Unk_84f710(void*);
void Unk_84f7b0(void*);
void Unk_84f830(void*);
void Unk_811fb0(const Unk_811d90_Self*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);

// 0x710084f640
void Unk_84f640(void* a0, void*, u64) {
    Unk_800610(static_cast<Unk_23ac958*>(Unk_7fe290_getField128(static_cast<const Unk_7fe290*>(
        Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))));
    Unk_802780(static_cast<Unk_802660_Self*>(Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
        Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))));
    Unk_7e8f10(static_cast<Unk_7e8a20*>(Unk_82aa00_getField30(static_cast<const Unk_82aa00*>(a0))));
    Unk_7e9550(static_cast<Unk_7e8a20*>(Unk_82aa00_getField30(static_cast<const Unk_82aa00*>(a0))));
    Unk_84f140_clearFieldd(
        static_cast<Unk_84f140*>(Unk_82aa60_getField50(static_cast<const Unk_82aa60*>(a0))));
    Unk_84f710(a0);
    Unk_84f7b0(a0);
    Unk_84f830(a0);
    Unk_811fb0(static_cast<const Unk_811d90_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    Unk_80dbd0(r0, r1, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 0, 0x1f, 0, 0);
}
