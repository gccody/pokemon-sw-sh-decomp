// Scope: common
#include <types.h>
struct Unk_807e00_Move;
struct Unk_804630_Flow;
struct Unk_23ad258;
struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_828a60;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_8341a0_Arg;
struct Unk_8341a0_Result;
struct Unk_833fd0_Local68 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_833fd0_Local68, field_0, 0x0);
struct Unk_833fd0_Local70 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_833fd0_Local70, field_0, 0x0);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8341a0(Unk_23ad258*, Unk_8341a0_Result&, const Unk_8341a0_Arg&);
void* Unk_828a60_getFieldcc0(const Unk_828a60*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_805000(Unk_804630_Flow*,
                const Unk_7ee6b0*,
                const Unk_7ee6b0*,
                const Unk_807e00_Move*,
                u32,
                u32,
                bool,
                bool,
                bool,
                u8,
                u16*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7fcc70(void*);

// 0x7100833fd0
bool Unk_833fd0(void* a0, void* a1, void* a2, void* a3, u32 a4, u32 a5, bool a6, bool a7, u64 a8) {
    Unk_833fd0_Local68 l0;
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2));
    Unk_833fd0_Local70 l1;
    Unk_8341a0(static_cast<Unk_23ad258*>(Unk_828a60_getFieldcc0(static_cast<const Unk_828a60*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_8341a0_Result*>(&l1), *reinterpret_cast<Unk_8341a0_Arg*>(&l0));
    u8 v0 = l1.field_0;
    bool r0 = Unk_805000(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(a1), static_cast<const Unk_7ee6b0*>(a2),
        static_cast<const Unk_807e00_Move*>(a3), a4, a5, a6, 0, a7, v0, reinterpret_cast<u16*>(a8));
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a2))) {
        u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0xd);
        u32 v1 = r1 - Unk_7fcc70(a2);
        if (v1 < *reinterpret_cast<u16*>(a8)) {
            *reinterpret_cast<u16*>(a8) = v1;
            return r0;
        }
        return r0;
    }
    return r0;
}
