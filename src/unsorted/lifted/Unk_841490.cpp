// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_8130b0;
struct Unk_813130;
struct Unk_828420;
struct Unk_82aa80;
struct Unk_841490_Local90 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    bool field_20;
    u8 _21[0xf];
};
PKMN_OFFSET_ASSERT(Unk_841490_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841490_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841490_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_841490_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_841490_Local90, field_20, 0x20);
struct Unk_841490_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_841490_Local58, field_0, 0x0);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
u32 Unk_780f80(u32);
void Unk_7f7df0(u64, const Unk_7ee6b0*, u64*);
u16 Unk_780fe0(u32);
void Unk_836da0(void*, u64*, const void*);
void* Unk_828420_getField20(const Unk_828420*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8130b0_remove(Unk_8130b0*, void*);

// 0x7100841490
bool Unk_841490(void* a0, void* a1, void* a2, void* a3) {
    u32* p1_ = static_cast<u32*>(a1);
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a3));
    void* r0 = Unk_813140(static_cast<Unk_813130*>(a3));
    bool v4;
    if (r0 != nullptr) {
        void* p0 = r0;
        bool v0 = false;
        do {
            u32 v1 = *p1_;
            u32 r1 = Unk_780f80(v1);
            Unk_841490_Local58 l2;
            Unk_841490_Local90 l1;
            u64 l0;
            Unk_7f7df0(Unk_780fe0(v1), static_cast<const Unk_7ee6b0*>(a2), &l0);
            u64 v2 = l0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x24) = 0x1010000000000;
            l1.field_0 = a2;
            l1.field_8 = p0;
            l1.field_10 = r1;
            l1.field_20 = false;
            l1.field_18 = v2;
            Unk_836da0(Unk_828420_getField20(static_cast<const Unk_828420*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       reinterpret_cast<u64*>(&l2), reinterpret_cast<const void*>(&l1));
            bool v3;
            if (l2.field_0 != 0) {
                Unk_8130b0_remove(static_cast<Unk_8130b0*>(a3), p0);
                v3 = v0;
            } else {
                v3 = true;
            }
            void* r2 = Unk_813140(static_cast<Unk_813130*>(a3));
            p0 = r2;
            v0 = v3;
        } while (p0 != nullptr);
        v4 = v0;
    } else {
        v4 = false;
    }
    return v4;
}
