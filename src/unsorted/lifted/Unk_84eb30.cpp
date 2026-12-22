// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ad258;
struct Unk_7ee6b0;
struct Unk_7fe1e0;
struct Unk_7ffaf0;
struct Unk_804630_Flow;
struct Unk_828a60;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_8341a0_Arg;
struct Unk_8341a0_Result;
struct Unk_84eb30_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84eb30_Local38, field_0, 0x0);
struct Unk_84eb30_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84eb30_Local48, field_0, 0x0);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828a60_getFieldcc0(const Unk_828a60*);
void Unk_8341a0(Unk_23ad258*, Unk_8341a0_Result&, const Unk_8341a0_Arg&);
u16 Unk_7f7c50(Unk_7ee6b0*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_80b020(Unk_804630_Flow*, const Unk_7ee6b0*, u8, u32);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
u32 Unk_7ffaf0_getField10(const Unk_7ffaf0*);
bool Unk_84ec00(void*, void*, u32, u32, u8, bool);

// 0x710084eb30
bool Unk_84eb30(void* a0, void* a1, bool a2) {
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_84eb30_Local38 l0;
    l0.field_0 = r0;
    void* r1 = Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0));
    void* r2 = Unk_828a60_getFieldcc0(static_cast<const Unk_828a60*>(r1));
    Unk_84eb30_Local48 l1;
    Unk_8341a0(static_cast<Unk_23ad258*>(r2), *reinterpret_cast<Unk_8341a0_Result*>(&l1),
               *reinterpret_cast<Unk_8341a0_Arg*>(&l0));
    u8 v0 = l1.field_0;
    u16 r3 = Unk_7f7c50(static_cast<Unk_7ee6b0*>(a1), v0);
    u32 v1 = r3;
    void* r4 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    u32 r5 =
        Unk_80b020(static_cast<Unk_804630_Flow*>(r4), static_cast<const Unk_7ee6b0*>(a1), v0, v1);
    u32 v2;
    if (r5 != 0) {
        void* r6 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
        void* r7 = Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(r6));
        u32 r8 = Unk_7ffaf0_getField10(static_cast<const Unk_7ffaf0*>(r7));
        bool r9 = Unk_84ec00(a0, a1, v0, r5, static_cast<u8>(r8), (a2 & 1) != 0);
        v2 = r9;
    } else {
        v2 = r5;
    }
    return (v2 & 1) != 0;
}
