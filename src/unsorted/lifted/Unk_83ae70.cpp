// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_82aa10;
struct Unk_82f7f0;
struct Unk_82f840_List;
struct Unk_83ae70_Arg2 {
    u32* field_0;
    void* field_8;
    void* field_10;
    u32 field_18;
    u8 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_83ae70_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83ae70_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83ae70_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83ae70_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83ae70_Arg2, field_1c, 0x1c);
struct Unk_83ae70_S0 {
    u64 _0[0x4];
};
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82f7f0_set(Unk_82f7f0*);
bool Unk_804db0(void*, void*, void*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_781040(u32);
void Unk_806f10(Unk_804630_Flow*, u32, u32, const Unk_7ee6b0*, const Unk_7ee6b0*, u32*, u32*);
bool Unk_83afc0(void*, u8, u32, u32, u32, u32, u32, u64, u64);
void Unk_807040(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u32, u32);
void Unk_82f840(Unk_82f840_List*, u32);
void Unk_82f800(void*);

// 0x710083ae70
void Unk_83ae70(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_83ae70_Arg2* p2_ = static_cast<Unk_83ae70_Arg2*>(a2);
    *p1_ = false;
    void* p0 = p2_->field_8;
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
    u32* p1 = p2_->field_0;
    void* p2 = p2_->field_10;
    u32 v0 = *p1;
    Unk_83ae70_S0 l0;
    Unk_82f7f0_set(reinterpret_cast<Unk_82f7f0*>(&l0));
    bool r1 = Unk_804db0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), p0, p2, v0);
    u8 r2 = Unk_781040(v0);
    u32 v1 = r2;
    if (r2 != 0) {
        u32 v2 = 0;
        do {
            u32 l1;
            u32 l2;
            Unk_806f10(static_cast<Unk_804630_Flow*>(
                           Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                       v0, v2, static_cast<const Unk_7ee6b0*>(p0),
                       static_cast<const Unk_7ee6b0*>(p2), &l1, &l2);
            u32 v3 = l1;
            if (v3 != 0) {
                if (Unk_83afc0(a0, static_cast<u8>(r0), v3, l2, r1, p2_->field_1c, p2_->field_18,
                               reinterpret_cast<u64>(p2), reinterpret_cast<u64>(&l0))) {
                    Unk_807040(static_cast<Unk_804630_Flow*>(
                                   Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                               static_cast<const Unk_7ee6b0*>(p2), v0, l1, l2);
                    *p1_ = true;
                }
            } else {
                Unk_82f840(reinterpret_cast<Unk_82f840_List*>(&l0), 1);
            }
            u32 v4 = v2 + 1;
            v2 = v4;
        } while (v1 != v2);
    }
    Unk_82f800(&l0);
}
