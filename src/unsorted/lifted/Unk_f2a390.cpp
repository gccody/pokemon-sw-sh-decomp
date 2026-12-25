// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_112dd40.h"

struct Unk_112dd40;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_f2a390_Local88 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88, field_10, 0x10);
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    Unk_1106320_Node Unk_1106320(u64) const;
    u32 Unk_11065b0(s32) const;
    u64 _0[0x2];
};
struct Unk_f2a390_Local88_ {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88_, field_10, 0x10);
struct Unk_f2a390_Local88__ {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f2a390_Local88__, field_10, 0x10);
struct Unk_f2a390_Self {
    u32 _0[0x4679];
    u32 field_119e4;
    u32 field_119e8;
    u8 _119ec[0x4];
    u8 field_119f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f2a390_Self, field_119e4, 0x119e4);
PKMN_OFFSET_ASSERT(Unk_f2a390_Self, field_119e8, 0x119e8);
PKMN_OFFSET_ASSERT(Unk_f2a390_Self, field_119f0, 0x119f0);
u64 Unk_1106280(const Unk_1106320_Node&);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100f2a390
void Unk_f2a390(void* a0, u32 a1, u32 a2) {
    Unk_f2a390_Self* self = static_cast<Unk_f2a390_Self*>(a0);
    Unk_1106320_Node l1 = reinterpret_cast<Unk_1106320_Node*>(self->field_119f0)
                              ->Unk_11063e0(Unk_112dd40("stamp_table"));
    u32 v0 = 0;
    u64 v1 = 0;
    do {
        u32 v3;
        if (Unk_1106280(l1) != 0) {
            u64 v2 = 0;
            do {
                if ((&l1)->Unk_1106320(v2).Unk_11063e0(Unk_112dd40("stampId")).Unk_11065b0(0) ==
                    *reinterpret_cast<u32*>(
                        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0xa0>*>(self) + v1) +
                        0x4)) {
                    {
                        Unk_1106320_Node l4 =
                            (&l1)->Unk_1106320(v2 & 0xffffffff).Unk_11063e0(Unk_112dd40("filter"));
                        u32 r0 = (&l4)->Unk_1106320(0).Unk_11065b0(0);
                        if (r0 == a1 || (&l4)->Unk_1106320(1).Unk_11065b0(0) == a1) {
                            void* p0 = static_cast<u8*>(reinterpret_cast<void*>(v1 * 0xa0)) +
                                       reinterpret_cast<u64>(self);
                            memcpy(reinterpret_cast<void*>(
                                       reinterpret_cast<u64>(
                                           reinterpret_cast<u8*>(self) +
                                           static_cast<u64>(v0) *
                                               static_cast<u64>(static_cast<u32>(0xa0))) +
                                       0x3e80),
                                   static_cast<const void*>(p0), 0x9a);
                            v3 = v0 + 1;
                            break;
                        }
                    }
                    v3 = v0;
                    break;
                }
                u64 v4 = v2 + 1;
                v3 = v0;
                v2 = v4;
            } while (Unk_1106280(l1) > v2);
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 1;
    } while (v1 != 0x32);
    self->field_119e4 = v0;
    if (v0 == 0) {
        return;
    }
    self->field_119e8 = a2;
}
