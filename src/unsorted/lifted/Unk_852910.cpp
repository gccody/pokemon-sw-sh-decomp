// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_804630_Flow;
struct Unk_23acc98;
struct Unk_7efe00;
struct Unk_7fe1d0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_830590_Value;
struct Unk_852910_Local58 {
    u32 field_0;
    u8 _4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_852910_Local58, field_0, 0x0);
void* Unk_82aae0(const Unk_23acc98*, u8);
u32 Unk_7efef0(void*, u8);
u32 Unk_7f7690(u32);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
void Unk_804ad0(Unk_804630_Flow*, u32, u32, u32, u32, void*, Unk_830590_Value*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_852aa0(void*, void*, void*);
u32 Unk_7f80f0(void*, u64, void*, u32, u32);
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);

// 0x7100852910
void Unk_852910(void* a0) {
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    u32 r1 = Unk_7efef0(
        r0,
        static_cast<u8>(Unk_7f7690(Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0)))));
    Unk_852910_Local58 l0;
    Unk_804ad0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        r1, r1, r1, 0, r0, reinterpret_cast<Unk_830590_Value*>(&l0));
    void* r2 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    void* r3 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_852aa0(a0,
               Unk_82aae0(static_cast<const Unk_23acc98*>(a0),
                          static_cast<u8>(Unk_7f80f0(
                              r3,
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                                  Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                              r2, l0.field_0, 0))),
               &l0);
}
