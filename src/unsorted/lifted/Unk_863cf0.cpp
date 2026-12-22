// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b1300;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_828930;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_863cf0_Arg;
struct Unk_863cf0_Local80 {
    void* field_0;
    u8 field_8;
    u8 _9[0x17];
};
PKMN_OFFSET_ASSERT(Unk_863cf0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863cf0_Local80, field_8, 0x8);
struct Unk_863cf0_Local50 {
    u16 field_0;
    u8 _2[0x6];
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_863cf0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863cf0_Local50, field_8, 0x8);
struct Unk_863cf0_Local58 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_863cf0_Local58, field_0, 0x0);
struct Unk_863cf0_Arg2 {
    void* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_863cf0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863cf0_Arg2, field_8, 0x8);
void Unk_855f20(void*, u64*, const void*);
void* Unk_828930_getFielda20(const Unk_828930*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);

// 0x7100863cf0
void Unk_863cf0(Unk_23b1300* a0, Unk_23acc98_Result& a1, const Unk_863cf0_Arg& a2) {
    *reinterpret_cast<u8*>(&a1) = 0;
    void* p0 = reinterpret_cast<Unk_863cf0_Arg2*>(const_cast<Unk_863cf0_Arg*>(&a2))->field_0;
    u8 v0 = reinterpret_cast<Unk_863cf0_Arg2*>(const_cast<Unk_863cf0_Arg*>(&a2))->field_8;
    Unk_863cf0_Local50 l1;
    Unk_863cf0_Local58 l3;
    void* l2;
    Unk_863cf0_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = v0;
    Unk_855f20(Unk_828930_getFielda20(static_cast<const Unk_828930*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<u64*>(&l1), reinterpret_cast<const void*>(&l0));
    void* p1 = reinterpret_cast<Unk_863cf0_Arg2*>(const_cast<Unk_863cf0_Arg*>(&a2))->field_0;
    u16 v1 = l1.field_0;
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1));
    void* r1 = Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0));
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r1,
               Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)));
    for (;;) {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l2)) {
            break;
        }
        if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l2)) != r0) {
            void* p2 = l2;
            u8 v2 = reinterpret_cast<Unk_863cf0_Arg2*>(const_cast<Unk_863cf0_Arg*>(&a2))->field_8;
            *reinterpret_cast<void**>(&l1) = p2;
            l1.field_8 = v2;
            Unk_855f20(Unk_828930_getFielda20(static_cast<const Unk_828930*>(
                           Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                       reinterpret_cast<u64*>(&l3), reinterpret_cast<const void*>(&l1));
            if (v1 < l3.field_0) {
                ++*reinterpret_cast<u8*>(&a1);
            }
        }
    }
}
