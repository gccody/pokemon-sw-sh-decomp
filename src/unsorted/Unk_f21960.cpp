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
struct Unk_f21960_Self_8;
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_f21960_Self_8* field_8;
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
struct Unk_23fbb10 : Unk_23f4318 {
    void vf0();
    Unk_23fbb10(u64);
    u64 field_60;
    u8 field_68;
    u8 _69[0x7];
    u64 field_70;
    u64 field_78;
    bool field_80;
    u8 _81[0x3];
    u32 field_84;
    u8 field_88[0x10];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x20];
    u8 field_d0;
    u8 _d1[0x7];
    Unk_23a0e68* field_d8;
    u64 field_e0;
    u8 field_e8[0x30];
    u8 field_118[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_118, 0x118);
struct Unk_f21960_Self_8 {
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
    Unk_f21960_Self_8* field_8;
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
struct Unk_f21960_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
u64 Unk_e76a20();
void Unk_11061d0_set(Unk_11061d0*);
void Unk_10466c0_call(void*);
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

inline Unk_23a0e68* Unk_f21960_Make(Unk_f21960_Self_8* p3) {
    Unk_2771620_Scope s0(p3);
    Unk_23a0e68* r0 = p3->vf2(0x80, 8);
    if (r0 == nullptr)
        p3->vf23();
    new (r0) Unk_23a0e68(0x20);
    r0->field_8 = p3;
    r0->field_10 = r0;
    r0->field_18 = 0x80;
    r0->field_20 = 8;
    return r0;
}
struct Unk_f21960_Ref {
    Unk_f21960_Ref() : m_ptr(nullptr) {}
    explicit Unk_f21960_Ref(Unk_23a0e68* p) : m_ptr(p) {
        if (p != nullptr)
            reinterpret_cast<Unk_f21960_Self_d8_48*>(&p->field_48)->vf2();
    }
    ~Unk_f21960_Ref() { Unk_Reset(); }
    void Unk_Reset() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_f21960_Self_d8_48*>(&m_ptr->field_48)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_f21960_Ref& operator=(Unk_f21960_Ref&& o) {
        Unk_Reset();
        m_ptr = o.m_ptr;
        o.m_ptr = nullptr;
        return *this;
    }
    Unk_23a0e68* m_ptr;
};
// 0x7100f21960
Unk_23fbb10::Unk_23fbb10(u64 a0) : Unk_23f4318(reinterpret_cast<void*>(a0)) {
    field_60 = 0;
    field_68 = 1;
    field_70 = Unk_e76a20();
    field_78 = 0;
    void* p0 = field_88;
    field_80 = false;
    field_84 = 0;
    Unk_11061d0_set(static_cast<Unk_11061d0*>(p0));
    field_d8 = nullptr;
    void* p1 = field_118;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    memset(field_b0, 0, 0x20);
    field_d0 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0xd2) = 0xffff;
    field_e0 = 0;
    memset(field_e8, 0, 0x30);
    Unk_10466c0_call(p1);
    Unk_f21960_Ref* refs = reinterpret_cast<Unk_f21960_Ref*>(&field_d8);
    for (u64 i = 0; i < 7; ++i)
        refs[i] = Unk_f21960_Ref(Unk_f21960_Make(field_8));
}
