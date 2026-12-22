// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ace38;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_8288e0;
struct Unk_828d90;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_82ad10;
struct Unk_82ad30;
struct Unk_82dab0_Arg;
struct Unk_829e50_Local38 {
    void* field_0;
    u16 field_8;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_829e50_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_829e50_Local38, field_8, 0x8);
struct Unk_829e50_S0 {
    u64 _0[0x1];
};
void Unk_80b190(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_82dab0(Unk_23ace38*, Unk_23acc98_Result&, const Unk_82dab0_Arg&);
void* Unk_8288e0_getField980(const Unk_8288e0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_829f20(void*, void*);
void Unk_829fc0(void*, void*);
void Unk_82a050(void*, u64);
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_82ad30_call(const Unk_82ad30*);
u16 Unk_7eef50(void*, u32);
void Unk_82c080(void*, void*, void*);
void* Unk_828d90_getField1360(const Unk_828d90*);

// 0x7100829e50
void Unk_829e50(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_80b190(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(*p2_));
    Unk_829e50_S0 l1;
    Unk_829e50_Local38 l0;
    l0.field_0 = *p2_;
    l0.field_8 = 0x101;
    Unk_82dab0(static_cast<Unk_23ace38*>(Unk_8288e0_getField980(static_cast<const Unk_8288e0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82dab0_Arg*>(&l0));
    Unk_829f20(a0, *p2_);
    Unk_829fc0(a0, *p2_);
    Unk_82a050(a0, reinterpret_cast<u64>(*p2_));
    void* p0 = *p2_;
    bool r0 = Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0));
    if (r0 && Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0))) {
        return;
    }
    if (Unk_7eef50(p0, 0x13) != 0x7f) {
        return;
    }
    l0.field_0 = p0;
    Unk_82c080(Unk_828d90_getField1360(static_cast<const Unk_828d90*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
