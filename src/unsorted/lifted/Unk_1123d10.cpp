// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1124140;
struct Unk_1124140_arg1;
struct Unk_1124150;
struct Unk_1124150_arg1;
struct Unk_1124920;
struct Unk_1124920_arg1;
struct Unk_1124930;
struct Unk_1124930_arg1;
struct Unk_1124fa0;
struct Unk_1124fa0_arg1;
struct Unk_1124fb0;
struct Unk_1124fb0_arg1;
struct Unk_11278d0;
struct Unk_11278d0_arg1;
struct Unk_11278e0;
struct Unk_11278e0_arg1;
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
struct Unk_1123d10_Local1d0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1123d10_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1123d10_Local1d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1123d10_Local1d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1123d10_Local1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1123d10_Local1d0, field_20, 0x20);
struct Unk_1123d10_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1123d10_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1123d10_Arg1_0, field_48, 0x48);
struct Unk_1124740_Local1d0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1124740_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1124740_Local1d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1124740_Local1d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1124740_Local1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1124740_Local1d0, field_20, 0x20);
struct Unk_1124740_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1124740_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1124740_Arg1_0, field_48, 0x48);
struct Unk_1124b70_Local1d0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1124b70_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1124b70_Local1d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1124b70_Local1d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1124b70_Local1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1124b70_Local1d0, field_20, 0x20);
struct Unk_1124b70_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1124b70_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1124b70_Arg1_0, field_48, 0x48);
struct Unk_11276f0_Local1d0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_11276f0_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11276f0_Local1d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11276f0_Local1d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11276f0_Local1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11276f0_Local1d0, field_20, 0x20);
struct Unk_11276f0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11276f0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11276f0_Arg1_0, field_48, 0x48);
void Unk_1124100(void*, void*);
void Unk_1124130_update();
void Unk_1124140_set(const Unk_1124140*, Unk_1124140_arg1*);
void Unk_1124150_set(const Unk_1124150*, Unk_1124150_arg1*);
void Unk_1123eb0(void*, void*);
void Unk_11248e0(void*, void*);
void Unk_1124910_update();
void Unk_1124920_set(const Unk_1124920*, Unk_1124920_arg1*);
void Unk_1124930_set(const Unk_1124930*, Unk_1124930_arg1*);
void Unk_11243d0(void*, void*);
void Unk_1124f60(void*, void*);
void Unk_1124f90_update();
void Unk_1124fa0_set(const Unk_1124fa0*, Unk_1124fa0_arg1*);
void Unk_1124fb0_set(const Unk_1124fb0*, Unk_1124fb0_arg1*);
void Unk_1124d10(void*, void*);
void Unk_1127890(void*, void*);
void Unk_11278c0_update();
void Unk_11278d0_set(const Unk_11278d0*, Unk_11278d0_arg1*);
void Unk_11278e0_set(const Unk_11278e0*, Unk_11278e0_arg1*);
void Unk_11266f0(void*, void*);

// 0x7101123d10
void Unk_1123d10(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_1123d10_Arg1_0** p1_ = static_cast<Unk_1123d10_Arg1_0**>(a1);
    Unk_1123d10_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1123d10_Local1d0 l0;
    l0.field_20 = *self;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124100));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124130_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124140_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124150_set));
    Unk_VisitAll<0x20>(p0, &Unk_1123eb0, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1123d10_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7101124740
void Unk_1124740(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_1124740_Arg1_0** p1_ = static_cast<Unk_1124740_Arg1_0**>(a1);
    Unk_1124740_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1124740_Local1d0 l0;
    l0.field_20 = *self;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124910_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124920_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124930_set));
    Unk_VisitAll<0x20>(p0, &Unk_11243d0, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1124740_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7101124b70
void Unk_1124b70(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_1124b70_Arg1_0** p1_ = static_cast<Unk_1124b70_Arg1_0**>(a1);
    Unk_1124b70_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1124b70_Local1d0 l0;
    l0.field_20 = *self;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124f60));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124f90_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124fa0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124fb0_set));
    Unk_VisitAll<0x20>(p0, &Unk_1124d10, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1124b70_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x71011276f0
void Unk_11276f0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_11276f0_Arg1_0** p1_ = static_cast<Unk_11276f0_Arg1_0**>(a1);
    Unk_11276f0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_11276f0_Local1d0 l0;
    l0.field_20 = *self;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127890));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278c0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278d0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278e0_set));
    Unk_VisitAll<0x20>(p0, &Unk_11266f0, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11276f0_Arg1_0_48*>(&p0->field_48)->vf3();
}
