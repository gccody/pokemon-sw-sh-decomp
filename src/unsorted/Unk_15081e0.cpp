// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_11061d0;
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
struct Unk_15081e0_Self_8;
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_15081e0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_23a0e68;
struct Unk_2446950 : Unk_23f4318 {
    void vf0();
    Unk_2446950(u64);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x10];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x20];
    u8 field_c0;
    u8 _c1[0x7];
    Unk_23a0e68* field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 field_e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2446950, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2446950, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2446950, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2446950, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2446950, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2446950, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2446950, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2446950, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2446950, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2446950, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2446950, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2446950, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2446950, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2446950, field_e8, 0xe8);
struct Unk_15081e0_Self_8 {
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
    Unk_15081e0_Self_8* field_8;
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
struct Unk_15081e0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
u64 Unk_e76a20();
void Unk_11061d0_set(Unk_11061d0*);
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

inline Unk_23a0e68* Unk_Make(Unk_15081e0_Self_8* p1) {
    Unk_2771620_Scope s0(p1);
    Unk_23a0e68* r0 = p1->vf2(0x80, 8);
    if (r0 == nullptr)
        p1->vf23();
    new (r0) Unk_23a0e68(0x40);
    r0->field_8 = p1;
    r0->field_10 = r0;
    r0->field_18 = 0x80;
    r0->field_20 = 8;
    return r0;
}

struct Unk_15081e0_Ref {
    Unk_15081e0_Ref() : m_ptr(nullptr) {}
    explicit Unk_15081e0_Ref(Unk_23a0e68* p) : m_ptr(p) {
        if (p != nullptr)
            reinterpret_cast<Unk_15081e0_Self_c8_48*>(&p->field_48)->vf2();
    }
    ~Unk_15081e0_Ref() { Unk_Reset(); }
    void Unk_Reset() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_15081e0_Self_c8_48*>(&m_ptr->field_48)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_15081e0_Ref& operator=(Unk_15081e0_Ref&& o) {
        Unk_Reset();
        m_ptr = o.m_ptr;
        o.m_ptr = nullptr;
        return *this;
    }
    Unk_23a0e68* m_ptr;
};
// 0x71015081e0
Unk_2446950::Unk_2446950(u64 a0) : Unk_23f4318(reinterpret_cast<void*>(a0)) {
    field_60 = 0;
    field_68 = Unk_e76a20();
    field_70 = 0;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(field_78));
    field_c8 = nullptr;
    field_c0 = 1;
    field_88 = 0;
    memset(field_a0, 0, 0x20);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0xc2) = 0xffff;
    field_e0 = 0;
    field_90 = 0;
    field_98 = 0;
    memset(field_e8, 0, 0x20);
    field_d0 = 0;
    field_d8 = 0;
    Unk_15081e0_Ref* refs = reinterpret_cast<Unk_15081e0_Ref*>(&field_c8);
    for (u64 i = 0; i < 7; ++i)
        refs[i] = Unk_15081e0_Ref(Unk_Make(field_8));
}
