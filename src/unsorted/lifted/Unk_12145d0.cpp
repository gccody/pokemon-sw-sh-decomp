// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_12145d0_Return_0;
struct Unk_12145d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12145d0_Return_0* vf2(u64, u64);
};
struct Unk_12145d0_Return_0 {
    u64 field_0;
    u8 _8[0x10];
    u64 field_18;
    u8 field_20[0x80];
    u8 field_a0[0x88];
    u64 field_128;
    u8 field_130[0x80];
    u8 field_1b0[0x88];
    u8 field_238[0x88];
    u8 field_2c0[0x88];
    u8 field_348[0x88];
    u8 field_3d0[0x88];
    u8 field_458[0x88];
    u8 field_4e0[0x88];
    u8 field_568[0x88];
    u8 field_5f0[0x88];
    u8 field_678[0x88];
    u8 field_700[0x88];
    u8 field_788[0x88];
    u8 field_810[0x88];
    u8 field_898[0x88];
    u8 field_920[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return_0, field_920, 0x920);
struct Unk_12145d0_Return {
    Unk_12145d0_Return_0* field_0;
    Unk_12145d0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12145d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12145d0_Return, field_18, 0x18);
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
};
struct Unk_1214a40_Return_0;
struct Unk_1214a40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1214a40_Return_0* vf2(u64, u64);
};
struct Unk_1214a40_Return_0 {
    u64 field_0;
    u8 _8[0x10];
    u64 field_18;
    u8 field_20[0x80];
    u8 field_a0[0x88];
    u64 field_128;
    u8 field_130[0x80];
    u8 field_1b0[0x88];
    u8 field_238[0x88];
    u8 field_2c0[0x88];
    u8 field_348[0x88];
    u8 field_3d0[0x88];
    u8 field_458[0x88];
    u8 field_4e0[0x88];
    u8 field_568[0x88];
    u8 field_5f0[0x88];
    u8 field_678[0x88];
    u8 field_700[0x88];
    u8 field_788[0x88];
    u8 field_810[0x88];
    u8 field_898[0x88];
    u8 field_920[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return_0, field_920, 0x920);
struct Unk_1214a40_Return {
    Unk_1214a40_Return_0* field_0;
    Unk_1214a40_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1214a40_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1214a40_Return, field_18, 0x18);
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983c0() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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

// 0x71012145d0
Unk_12145d0_Return Unk_12145d0(void* a0, void* a1) {
    Unk_12145d0_Self* self = static_cast<Unk_12145d0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_12145d0_Return result;
    Unk_12145d0_Return_0* r0 = self->vf2(0x9a0, 0x10);
    {
        Unk_2771620_Scope s0(self);
        r0->field_0 = *p1_;
        new (reinterpret_cast<u8*>(r0) + 0x10) Unk_23c1440;
        r0->field_18 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x120) Unk_23c1440;
        r0->field_128 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x230) Unk_23c1440;
        new (reinterpret_cast<u8*>(r0) + 0x340) Unk_23c1440;
        new (reinterpret_cast<u8*>(r0) + 0x450) Unk_23c1440;
        new (reinterpret_cast<u8*>(r0) + 0x560) Unk_23c1440;
        new (reinterpret_cast<u8*>(r0) + 0x670) Unk_23c1440;
        new (reinterpret_cast<u8*>(r0) + 0x780) Unk_23c1440;
        new (reinterpret_cast<u8*>(r0) + 0x890) Unk_23c1440;
        memset(r0->field_2c0, 0, 0x20);
        memset(r0->field_238, 0, 0x28);
        memset(r0->field_3d0, 0, 0x20);
        memset(r0->field_348, 0, 0x28);
        memset(r0->field_4e0, 0, 0x20);
        memset(r0->field_458, 0, 0x28);
        memset(r0->field_5f0, 0, 0x20);
        memset(r0->field_568, 0, 0x28);
        memset(r0->field_700, 0, 0x20);
        memset(r0->field_678, 0, 0x28);
        memset(r0->field_810, 0, 0x20);
        memset(r0->field_788, 0, 0x28);
        memset(r0->field_920, 0, 0x20);
        memset(r0->field_898, 0, 0x28);
        memset(r0->field_a0, 0, 0x20);
        memset(r0->field_20, 0, 0x20);
        memset(r0->field_1b0, 0, 0x20);
        memset(r0->field_130, 0, 0x20);
        result.field_0 = r0;
        result.field_8 = self;
        result.field_10 = 0x9a0;
        result.field_18 = 0x10;
    }
    return result;
}

// 0x7101214a40
Unk_1214a40_Return Unk_1214a40(void* a0, void* a1) {
    Unk_1214a40_Self* self = static_cast<Unk_1214a40_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1214a40_Return result;
    Unk_1214a40_Return_0* r0 = self->vf2(0x9a0, 0x10);
    {
        Unk_2771620_Scope s0(self);
        r0->field_0 = *p1_;
        new (reinterpret_cast<u8*>(r0) + 0x10) Unk_23983c0;
        r0->field_18 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x120) Unk_23983c0;
        r0->field_128 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x230) Unk_23983c0;
        new (reinterpret_cast<u8*>(r0) + 0x340) Unk_23983c0;
        new (reinterpret_cast<u8*>(r0) + 0x450) Unk_23983c0;
        new (reinterpret_cast<u8*>(r0) + 0x560) Unk_23983c0;
        new (reinterpret_cast<u8*>(r0) + 0x670) Unk_23983c0;
        new (reinterpret_cast<u8*>(r0) + 0x780) Unk_23983c0;
        new (reinterpret_cast<u8*>(r0) + 0x890) Unk_23983c0;
        memset(r0->field_2c0, 0, 0x20);
        memset(r0->field_238, 0, 0x28);
        memset(r0->field_3d0, 0, 0x20);
        memset(r0->field_348, 0, 0x28);
        memset(r0->field_4e0, 0, 0x20);
        memset(r0->field_458, 0, 0x28);
        memset(r0->field_5f0, 0, 0x20);
        memset(r0->field_568, 0, 0x28);
        memset(r0->field_700, 0, 0x20);
        memset(r0->field_678, 0, 0x28);
        memset(r0->field_810, 0, 0x20);
        memset(r0->field_788, 0, 0x28);
        memset(r0->field_920, 0, 0x20);
        memset(r0->field_898, 0, 0x28);
        memset(r0->field_a0, 0, 0x20);
        memset(r0->field_20, 0, 0x20);
        memset(r0->field_1b0, 0, 0x20);
        memset(r0->field_130, 0, 0x20);
        result.field_0 = r0;
        result.field_8 = self;
        result.field_10 = 0x9a0;
        result.field_18 = 0x10;
    }
    return result;
}
