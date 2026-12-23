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
struct Unk_1213f70_Return_0;
struct Unk_1213f70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1213f70_Return_0* vf2(u64, u64);
};
struct Unk_1213f70_Return_0 {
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
    u8 field_920[0x88];
    u8 field_9a8[0x88];
    u8 field_a30[0x88];
    u8 field_ab8[0x88];
    u8 field_b40[0x88];
    u8 field_bc8[0x88];
    u8 field_c50[0x88];
    u8 field_cd8[0x88];
    u8 field_d60[0x88];
    u8 field_de8[0x88];
    u8 field_e70[0x88];
    u8 field_ef8[0x88];
    u8 field_f80[0x88];
    u8 field_1008[0x88];
    u8 field_1090[0x88];
    u8 field_1118[0x88];
    u8 field_11a0[0x88];
    u8 field_1228[0x88];
    u8 field_12b0[0x88];
    u8 field_1338[0x88];
    u8 field_13c0[0x88];
    u8 field_1448[0x88];
    u8 field_14d0[0x88];
    u8 field_1558[0x88];
    u8 field_15e0[0x88];
    u8 field_1668[0x88];
    u8 field_16f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_9a8, 0x9a8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_ab8, 0xab8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_cd8, 0xcd8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_d60, 0xd60);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_de8, 0xde8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_e70, 0xe70);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_ef8, 0xef8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1008, 0x1008);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1090, 0x1090);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1118, 0x1118);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_11a0, 0x11a0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1228, 0x1228);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_12b0, 0x12b0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1338, 0x1338);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_13c0, 0x13c0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1448, 0x1448);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_14d0, 0x14d0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1558, 0x1558);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_15e0, 0x15e0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_1668, 0x1668);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return_0, field_16f0, 0x16f0);
struct Unk_1213f70_Return {
    Unk_1213f70_Return_0* field_0;
    Unk_1213f70_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1213f70_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1213f70_Return, field_18, 0x18);
struct Unk_23c14a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14a0() {}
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

// 0x7101213f70
Unk_1213f70_Return Unk_1213f70(void* a0, void* a1) {
    Unk_1213f70_Self* self = static_cast<Unk_1213f70_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1213f70_Return result;
    Unk_1213f70_Return_0* r0 = self->vf2(0x1770, 0x10);
    {
        Unk_2771620_Scope s0(self);
        r0->field_0 = *p1_;
        new (reinterpret_cast<u8*>(r0) + 0x10) Unk_23c14a0;
        r0->field_18 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x120) Unk_23c14a0;
        r0->field_128 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x230) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x340) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x450) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x560) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x670) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x780) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x890) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x9a0) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0xab0) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0xbc0) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0xcd0) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0xde0) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0xef0) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1000) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1110) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1220) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1330) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1440) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1550) Unk_23c14a0;
        new (reinterpret_cast<u8*>(r0) + 0x1660) Unk_23c14a0;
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
        memset(r0->field_a30, 0, 0x20);
        memset(r0->field_9a8, 0, 0x28);
        memset(r0->field_b40, 0, 0x20);
        memset(r0->field_ab8, 0, 0x28);
        memset(r0->field_c50, 0, 0x20);
        memset(r0->field_bc8, 0, 0x28);
        memset(r0->field_d60, 0, 0x20);
        memset(r0->field_cd8, 0, 0x28);
        memset(r0->field_e70, 0, 0x20);
        memset(r0->field_de8, 0, 0x28);
        memset(r0->field_f80, 0, 0x20);
        memset(r0->field_ef8, 0, 0x28);
        memset(r0->field_1090, 0, 0x20);
        memset(r0->field_1008, 0, 0x28);
        memset(r0->field_11a0, 0, 0x20);
        memset(r0->field_1118, 0, 0x28);
        memset(r0->field_12b0, 0, 0x20);
        memset(r0->field_1228, 0, 0x28);
        memset(r0->field_13c0, 0, 0x20);
        memset(r0->field_1338, 0, 0x28);
        memset(r0->field_14d0, 0, 0x20);
        memset(r0->field_1448, 0, 0x28);
        memset(r0->field_15e0, 0, 0x20);
        memset(r0->field_1558, 0, 0x28);
        memset(r0->field_16f0, 0, 0x20);
        memset(r0->field_1668, 0, 0x28);
        memset(r0->field_a0, 0, 0x20);
        memset(r0->field_20, 0, 0x20);
        memset(r0->field_1b0, 0, 0x20);
        memset(r0->field_130, 0, 0x20);
        result.field_0 = r0;
        result.field_8 = self;
        result.field_10 = 0x1770;
        result.field_18 = 0x10;
    }
    return result;
}
