// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_836990_Arg2 {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_836990_Arg2, field_33d, 0x33d);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_806d90(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_812640(const Unk_811d90_Self*, u8);
void Unk_7f2380(Unk_7ee6b0*, u32, bool);
void Unk_8104d0(const Unk_811d90_Self*, u8, u32, bool);
void Unk_8104c0(const Unk_811d90_Self*, u8);
void Unk_812600(const Unk_811d90_Self*, u8);
void Unk_80e1f0(void*, void*, u16);

// 0x7100836990
void Unk_836990(void* a0, u32 a1, void* a2) {
    Unk_836990_Arg2* p2_ = static_cast<Unk_836990_Arg2*>(a2);
    if (a1 != 3) {
        return;
    }
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)) != 0x1ec) {
        return;
    }
    if (p2_->field_33d != 1) {
        return;
    }
    Unk_806d90(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        reinterpret_cast<const Unk_7ee6b0*>(p2_));
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812640(static_cast<const Unk_811d90_Self*>(r0),
               static_cast<u8>(Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p2_))));
    Unk_7f2380(reinterpret_cast<Unk_7ee6b0*>(p2_), 0, false);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_8104d0(static_cast<const Unk_811d90_Self*>(r1),
               static_cast<u8>(Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p2_))), 0,
               false);
    void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_8104c0(static_cast<const Unk_811d90_Self*>(r2),
               static_cast<u8>(Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p2_))));
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812600(static_cast<const Unk_811d90_Self*>(r3),
               static_cast<u8>(Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p2_))));
    Unk_80e1f0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), p2_, 0x130);
}
