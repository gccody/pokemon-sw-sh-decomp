// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_122a880;
struct Unk_122a880_arg1;
struct Unk_122a890;
struct Unk_122a890_arg1;
struct Unk_241c508;
struct Unk_27771c8;
template <typename>
struct Unk_Collector;
struct Unk_122a450_Local1d0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_122a450_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122a450_Local1d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122a450_Local1d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122a450_Local1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122a450_Local1d0, field_20, 0x20);
struct Unk_122a450_S0;
struct Unk_122a450_Local150 {
    Unk_122a450_S0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_122a450_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122a450_Local150, field_8, 0x8);
struct Unk_122a450_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122a450_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a450_Arg1_0, field_48, 0x48);
struct Unk_122a450_S0 {
    u64 _0[0x20];
};
void Unk_122a840(void*, void*);
void Unk_122a870_update();
void Unk_122a880_set(const Unk_122a880*, Unk_122a880_arg1*);
void Unk_122a890_set(const Unk_122a890*, Unk_122a890_arg1*);
template <class T0, class T1>
T0* Unk_Collect(Unk_27771c8*, const T1&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710122a450
void Unk_122a450(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_122a450_Arg1_0** p1_ = static_cast<Unk_122a450_Arg1_0**>(a1);
    Unk_122a450_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = *self;
    u64 l0;
    l0 = 0;
    Unk_122a450_S0 l2;
    Unk_122a450_Local150 l3;
    Unk_122a450_Local1d0 l1;
    l1.field_20 = v0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a840));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a870_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a880_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a890_set));
    memset(&l2, 0, 0x100);
    l3.field_0 = &l2;
    l3.field_8 = &l0;
    Unk_Collect<Unk_241c508, Unk_Collector<Unk_241c508>>(
        reinterpret_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_Collector<Unk_241c508>*>(&l3));
    u64 v1 = l0;
    if (v1 <= 0x20) {
        if (v1 != 0) {
            u64 v2 = 0;
            do {
                u64 v3 = l1.field_0;
                l3.field_0 = reinterpret_cast<Unk_122a450_S0*>(reinterpret_cast<u64*>(&l2)[v2]);
                reinterpret_cast<void (*)(void*, void*)>(v3)(&l1.field_20, &l3);
                v2 = v2 + 1;
            } while (v2 < l0);
        }
    } else {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v4 = l1.field_8;
    if (v4 != 0) {
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(&l1.field_20);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_122a450_Arg1_0_48*>(&p0->field_48)->vf3();
}
