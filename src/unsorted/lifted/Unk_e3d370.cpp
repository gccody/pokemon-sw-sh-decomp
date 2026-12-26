// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_e3d370_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_e3d370_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23f1820_Base : Unk_239a418 {
    void vf0();
    Unk_23f1820_Base();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x18];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23f1820_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f1820_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f1820_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f1820_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f1820_Base, field_90, 0x90);
struct Unk_23a0e68;
struct Unk_23f1820 : Unk_23f1820_Base {
    virtual void vf6();
    ~Unk_23f1820();
    Unk_23f1820();
    u8 _94[0x4];
    u64 field_98;
    Unk_23a0e68* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0xe0];
    u64 field_190;
    u64 field_198;
    u32 field_1a0;
    u8 field_1a4[0x18];
    u32 field_1bc;
    u32 field_1c0;
    u8 _1c4[0x4];
    u64 field_1c8;
    u8 _1d0[0x8];
    u32 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_23f1820, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_1bc, 0x1bc);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23f1820, field_1d8, 0x1d8);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
};
struct Unk_e3d370_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_e3d370_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_e3d370_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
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
inline Unk_23f1820_Base::Unk_23f1820_Base() : Unk_239a418() {
    field_90 = 0;
}

// 0x7100e3d370
Unk_23f1820::Unk_23f1820() : Unk_23f1820_Base() {
    memset(field_78, 0, 0x11);
    Unk_23f2df0_1e0* p0 = reinterpret_cast<Unk_23f2df0_1e0*>(field_b0);
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_98 = 0;
    field_a0 = nullptr;
    new (p0) Unk_23f2df0_1e0();
    field_198 = 0;
    field_1a0 = static_cast<u32>(-2);
    Unk_e3d370_Self_8* p1 = field_8;
    field_190 = 0;
    field_1c0 = 0;
    field_1c8 = 0;
    field_1d8 = 0;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23a0e68(0x5dc);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e3d370_Self_a0_48*>(&r0->field_48)->vf2();
    }
    Unk_23a0e68* p2 = field_a0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e3d370_Self_a0_48*>(&p2->field_48)->vf3();
        field_a0 = nullptr;
    }
    field_a0 = r0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1b4) = 0;
    field_1bc = 0;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x1a4), 0, 0x10);
    field_90 = 0;
}
