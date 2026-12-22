// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_122a880;
struct Unk_122a880_arg1;
struct Unk_122a890;
struct Unk_122a890_arg1;
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_Items {
    void** items;
    u64* count;
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <u32 N>
inline void Unk_VisitAll(void* owner, void (*collect)(void*, void*), void* callable) {
    u64 count = 0;
    void* items[N] = {};
    {
        Unk_Items out = {items, &count};
        collect(owner, &out);
    }
    if (count > N)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (u64 i = 0; i < count; i++)
        Unk_Invoke<void>(callable, items[i]);
}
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
void Unk_122a840(void*, void*);
void Unk_122a870_update();
void Unk_122a880_set(const Unk_122a880*, Unk_122a880_arg1*);
void Unk_122a890_set(const Unk_122a890*, Unk_122a890_arg1*);
void Unk_122a5f0(void*, void*);

// 0x710122a450
void Unk_122a450(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_122a450_Arg1_0** p1_ = static_cast<Unk_122a450_Arg1_0**>(a1);
    Unk_122a450_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_122a450_Local1d0 l0;
    l0.field_20 = *self;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a840));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a880_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a890_set));
    Unk_VisitAll<0x20>(p0, &Unk_122a5f0, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_122a450_Arg1_0_48*>(&p0->field_48)->vf3();
}
