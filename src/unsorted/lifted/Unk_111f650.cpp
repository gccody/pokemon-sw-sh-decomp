// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1124140;
struct Unk_1124140_arg1;
struct Unk_1124150;
struct Unk_1124150_arg1;
struct Unk_1124920;
struct Unk_1124920_arg1;
struct Unk_1124930;
struct Unk_1124930_arg1;
struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_1124fa0;
struct Unk_1124fa0_arg1;
struct Unk_1124fb0;
struct Unk_1124fb0_arg1;
struct Unk_11278d0;
struct Unk_11278d0_arg1;
struct Unk_11278e0;
struct Unk_11278e0_arg1;
struct Unk_1127b70;
struct Unk_1127b70_arg1;
struct Unk_1127b80;
struct Unk_1127b80_arg1;
struct Unk_17e9010_Result;
struct Unk_2419968;
struct Unk_241b428;
struct Unk_27771c8;
struct Unk_27d8f98;
struct Unk_27e9f48;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_Collector;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_111f650_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_239a418_Ref<void>* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_20, 0x20);
struct Unk_111f650_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_111f650_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_20, 0x20);
struct Unk_111ea30_Result_358;
struct Unk_111ea30_Result {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x2f0];
    Unk_111ea30_Result_358* field_358;
    u8 _360[0x2c0];
    void* field_620;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_620, 0x620);
struct Unk_111ea30_Result_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result_358, field_48, 0x48);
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
struct Unk_1123d10_S0;
struct Unk_1123d10_Local150 {
    Unk_1123d10_S0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1123d10_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1123d10_Local150, field_8, 0x8);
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
struct Unk_1123d10_S0 {
    u64 _0[0x20];
};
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
struct Unk_1124740_S0;
struct Unk_1124740_Local150 {
    Unk_1124740_S0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1124740_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1124740_Local150, field_8, 0x8);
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
struct Unk_1124740_S0 {
    u64 _0[0x20];
};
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
struct Unk_1124b70_S0;
struct Unk_1124b70_Local150 {
    Unk_1124b70_S0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1124b70_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1124b70_Local150, field_8, 0x8);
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
struct Unk_1124b70_S0 {
    u64 _0[0x20];
};
struct Unk_241caa8;
struct Unk_1126410_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241caa8* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_241caa8 {
    Unk_241caa8(void*, void*, bool);
    u64 _0[0x1];
    Unk_1126410_Arg1* field_8;
    Unk_241caa8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241caa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241caa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241caa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241caa8, field_20, 0x20);
struct Unk_1126410_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126410_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126410_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1126410_Arg3_0, field_48, 0x48);
struct Unk_1126410_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1126410_Arg2_0, field_48, 0x48);
struct Unk_New {
    Unk_241caa8* Unk_1126410(void*, void*, void*, void*);
};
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
struct Unk_11276f0_S0;
struct Unk_11276f0_Local150 {
    Unk_11276f0_S0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11276f0_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11276f0_Local150, field_8, 0x8);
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
struct Unk_11276f0_S0 {
    u64 _0[0x20];
};
Unk_111ea30_Result* Unk_111ea30(void*);
void Unk_1127b00(void*, void*) __attribute__((visibility("hidden")));
void Unk_1127b60_update() __attribute__((visibility("hidden")));
void Unk_1127b70_set(const Unk_1127b70*, Unk_1127b70_arg1*) __attribute__((visibility("hidden")));
void Unk_1127b80_set(const Unk_1127b80*, Unk_1127b80_arg1*) __attribute__((visibility("hidden")));
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
void Unk_1157ef0(void*, void*);
bool Unk_1120bc0(void*);
void Unk_1127b90(void*, u64, void*, bool);
void Unk_1124100(void*, void*);
void Unk_1124130_update();
void Unk_1124140_set(const Unk_1124140*, Unk_1124140_arg1*);
void Unk_1124150_set(const Unk_1124150*, Unk_1124150_arg1*);
template <class T0, class T1>
T0* Unk_Collect(Unk_27771c8*, const T1&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_11248e0(void*, void*);
void Unk_1124910_update();
void Unk_1124920_set(const Unk_1124920*, Unk_1124920_arg1*);
void Unk_1124930_set(const Unk_1124930*, Unk_1124930_arg1*);
void Unk_1124f60(void*, void*);
void Unk_1124f90_update();
void Unk_1124fa0_set(const Unk_1124fa0*, Unk_1124fa0_arg1*);
void Unk_1124fb0_set(const Unk_1124fb0*, Unk_1124fb0_arg1*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1127890(void*, void*);
void Unk_11278c0_update();
void Unk_11278d0_set(const Unk_11278d0*, Unk_11278d0_arg1*);
void Unk_11278e0_set(const Unk_11278e0*, Unk_11278e0_arg1*);
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x710111f650
void Unk_111f650(void* a0) {
    Unk_111ea30_Result* r0 = Unk_111ea30(a0);
    Unk_239a418_Ref<void> l0((r0->field_620));
    {
        Unk_239a418_Ref<Unk_111ea30_Result_358> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_111ea30_Result_358>&>(r0->field_358));
        Unk_111f650_Localc0 l2;
        Unk_111f650_Local140 l1;
        l1.field_20 = &l0;
        l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b00));
        l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b60_update));
        l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b70_set));
        l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b80_set));
        l2.field_20 = &l1;
        l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
        l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
        l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
        l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
        Unk_1157ef0(p0.m_ptr, &l2);
        u64 v0 = l2.field_8;
        if (v0 != 0) {
            void* p1 = &l2.field_20;
            memset(&l2, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p1);
        }
        u64 v1 = l1.field_8;
        if (v1 != 0) {
            void* p2 = &l1.field_20;
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p2);
        }
    }
    if (Unk_1120bc0(l0.m_ptr)) {
        Unk_1127b90(r0->field_60, 0x5bb9fe782a08de0, &l0, true);
    }
}

// 0x7101123d10
void Unk_1123d10(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_1123d10_Arg1_0** p1_ = static_cast<Unk_1123d10_Arg1_0**>(a1);
    Unk_1123d10_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = *self;
    u64 l0;
    l0 = 0;
    Unk_1123d10_S0 l2;
    Unk_1123d10_Local150 l3;
    Unk_1123d10_Local1d0 l1;
    l1.field_20 = v0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124100));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124130_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124140_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124150_set));
    memset(&l2, 0, 0x100);
    l3.field_0 = &l2;
    l3.field_8 = &l0;
    Unk_Collect<Unk_2419968, Unk_Collector<Unk_2419968>>(
        reinterpret_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_Collector<Unk_2419968>*>(&l3));
    u64 v1 = l0;
    if (v1 <= 0x20) {
        if (v1 != 0) {
            u64 v2 = 0;
            do {
                u64 v3 = l1.field_0;
                l3.field_0 = reinterpret_cast<Unk_1123d10_S0*>(reinterpret_cast<u64*>(&l2)[v2]);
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
    reinterpret_cast<Unk_1123d10_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7101124740
void Unk_1124740(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_1124740_Arg1_0** p1_ = static_cast<Unk_1124740_Arg1_0**>(a1);
    Unk_1124740_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = *self;
    u64 l0;
    l0 = 0;
    Unk_1124740_S0 l2;
    Unk_1124740_Local150 l3;
    Unk_1124740_Local1d0 l1;
    l1.field_20 = v0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248e0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124910_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124920_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124930_set));
    memset(&l2, 0, 0x100);
    l3.field_0 = &l2;
    l3.field_8 = &l0;
    Unk_Collect<Unk_27e9f48, Unk_Collector<Unk_27e9f48>>(
        reinterpret_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_Collector<Unk_27e9f48>*>(&l3));
    u64 v1 = l0;
    if (v1 <= 0x20) {
        if (v1 != 0) {
            u64 v2 = 0;
            do {
                u64 v3 = l1.field_0;
                l3.field_0 = reinterpret_cast<Unk_1124740_S0*>(reinterpret_cast<u64*>(&l2)[v2]);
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
    reinterpret_cast<Unk_1124740_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7101124b70
void Unk_1124b70(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_1124b70_Arg1_0** p1_ = static_cast<Unk_1124b70_Arg1_0**>(a1);
    Unk_1124b70_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = *self;
    u64 l0;
    l0 = 0;
    Unk_1124b70_S0 l2;
    Unk_1124b70_Local150 l3;
    Unk_1124b70_Local1d0 l1;
    l1.field_20 = v0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124f60));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124f90_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124fa0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124fb0_set));
    memset(&l2, 0, 0x100);
    l3.field_0 = &l2;
    l3.field_8 = &l0;
    Unk_Collect<Unk_241b428, Unk_Collector<Unk_241b428>>(
        reinterpret_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_Collector<Unk_241b428>*>(&l3));
    u64 v1 = l0;
    if (v1 <= 0x20) {
        if (v1 != 0) {
            u64 v2 = 0;
            do {
                u64 v3 = l1.field_0;
                l3.field_0 = reinterpret_cast<Unk_1124b70_S0*>(reinterpret_cast<u64*>(&l2)[v2]);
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
    reinterpret_cast<Unk_1124b70_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7101126410
Unk_241caa8* Unk_New::Unk_1126410(void* a0, void* a1, void* a2, void* a3) {
    Unk_1126410_Arg1* p1_ = static_cast<Unk_1126410_Arg1*>(a0);
    Unk_1126410_Arg2_0** p2_ = static_cast<Unk_1126410_Arg2_0**>(a1);
    Unk_1126410_Arg3_0** p3_ = static_cast<Unk_1126410_Arg3_0**>(a2);
    bool* p4_ = static_cast<bool*>(a3);
    Unk_241caa8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xa0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_1126410_Arg2_0* p0 = *p2_;
        *p2_ = nullptr;
        Unk_1126410_Arg2_0* l0;
        l0 = p0;
        Unk_1126410_Arg3_0* p1 = *p3_;
        *p3_ = nullptr;
        Unk_1126410_Arg3_0* l1;
        l1 = p1;
        new (r0) Unk_241caa8(&l0, &l1, *p4_);
        Unk_1126410_Arg3_0* p2 = l1;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1126410_Arg3_0_48*>(&p2->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_1126410_Arg2_0* p3 = l0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1126410_Arg2_0_48*>(&p3->field_48)->vf3();
            l0 = nullptr;
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xa0;
        r0->field_20 = 8;
    }
    return r0;
}

// 0x71011276f0
void Unk_11276f0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_11276f0_Arg1_0** p1_ = static_cast<Unk_11276f0_Arg1_0**>(a1);
    Unk_11276f0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = *self;
    u64 l0;
    l0 = 0;
    Unk_11276f0_S0 l2;
    Unk_11276f0_Local150 l3;
    Unk_11276f0_Local1d0 l1;
    l1.field_20 = v0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127890));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278c0_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278d0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278e0_set));
    memset(&l2, 0, 0x100);
    l3.field_0 = &l2;
    l3.field_8 = &l0;
    Unk_Collect<Unk_27d8f98, Unk_Collector<Unk_27d8f98>>(
        reinterpret_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_Collector<Unk_27d8f98>*>(&l3));
    u64 v1 = l0;
    if (v1 <= 0x20) {
        if (v1 != 0) {
            u64 v2 = 0;
            do {
                u64 v3 = l1.field_0;
                l3.field_0 = reinterpret_cast<Unk_11276f0_S0*>(reinterpret_cast<u64*>(&l2)[v2]);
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
    reinterpret_cast<Unk_11276f0_Arg1_0_48*>(&p0->field_48)->vf3();
}
