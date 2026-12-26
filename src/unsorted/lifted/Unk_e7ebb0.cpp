// Scope: common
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
    T* Get() const { return m_ptr; }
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
struct Unk_e7ebb0_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_e7ebb0_Self_8* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23f4660;
struct Unk_24423f8;
struct Unk_23f44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f44f8 : Unk_236d378, Unk_23f44f8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23f44f8();
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x8];
    Unk_23f4660* field_60;
    Unk_23f4660* field_68;
    Unk_23f4660* field_70;
    u8 field_78[0x18];
    u8 field_90[0x18];
    u64 field_a8;
    u64 field_b0;
    Unk_24423f8* field_b8;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_c0, 0xc0);
struct Unk_e7ebb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24423f8* vf2(u64, u64);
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
struct Unk_e7ebb0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24423f8 {
    Unk_24423f8(u64);
    u64 _0[0x1];
    Unk_e7ebb0_Self_8* field_8;
    Unk_24423f8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_e7ebb0_Self_b8_48 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24423f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_48, 0x48);
struct Unk_e7ebb0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_e7ebb0_Self_8* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_e7ebb0_Self_60_48 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_48, 0x48);
struct Unk_23f4560_0 {
    virtual ~Unk_23f4560_0();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_23f4560_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4560_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4560 : Unk_23f4560_0, Unk_23f4560_48, Unk_23f4560_50 {
    ~Unk_23f4560();
    Unk_23f4560() {}
};
extern u32 Unk_2771620;
void* Unk_65d700();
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
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_e7ebb0_Self_8* p0 = reinterpret_cast<Unk_e7ebb0_Self_8*>(Unk_2771620_Top());
    field_8 = p0;
}

// 0x7100e7ebb0 (Sword), 0x7100e7ebe0 (Shield)
Unk_23f44f8::Unk_23f44f8() : Unk_236d378() {
    field_50 = 0;
    memset(field_90, 0, 0x18);
    memset(field_58, 0, 0x20);
    new (field_78) Unk_2771620_Vector();
    Unk_e7ebb0_Self_8* p1 = field_8;
    field_c0 = false;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = nullptr;
    Unk_24423f8* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x60, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_24423f8(reinterpret_cast<u64>(p1));
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x60;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        (&r0->field_48)->vf2();
    }
    Unk_24423f8* p2 = field_b8;
    if (p2 != nullptr) {
        (&p2->field_48)->vf3();
        field_b8 = nullptr;
    }
    field_b8 = r0;
    Unk_23f4660* r1;
    Unk_e7ebb0_Self_60_48* p3;
    {
        Unk_2771620_Scope s1(p1);
        r1 = reinterpret_cast<Unk_23f4660*>(p1->vf2(0x5d0, 0x10));
        if (r1 == nullptr) {
            p1->vf23();
        }
        new (r1) Unk_23f4660(this, "modalRoot", 0);
        new (r1) Unk_23f4560;
        r1->field_8 = p1;
        p3 = &r1->field_48;
        r1->field_10 = r1;
        r1->field_18 = 0x5d0;
        r1->field_20 = 0x10;
    }
    if (r1 != nullptr) {
        p3->vf2();
    }
    Unk_23f4660* p4 = field_60;
    if (p4 != nullptr) {
        (&p4->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = r1;
    Unk_23f4660* r2;
    Unk_e7ebb0_Self_60_48* p5;
    {
        Unk_2771620_Scope s2(p1);
        r2 = reinterpret_cast<Unk_23f4660*>(p1->vf2(0x5d0, 0x10));
        if (r2 == nullptr) {
            p1->vf23();
        }
        new (r2) Unk_23f4660(this, "focusRoot", 0);
        new (r2) Unk_23f4560;
        r2->field_8 = p1;
        p5 = &r2->field_48;
        r2->field_10 = r2;
        r2->field_18 = 0x5d0;
        r2->field_20 = 0x10;
    }
    if (r2 != nullptr) {
        p5->vf2();
    }
    Unk_23f4660* p6 = field_68;
    if (p6 != nullptr) {
        (&p6->field_48)->vf3();
        field_68 = nullptr;
    }
    field_68 = r2;
    Unk_23f4660* r3;
    Unk_e7ebb0_Self_60_48* p7;
    {
        Unk_2771620_Scope s3(p1);
        r3 = reinterpret_cast<Unk_23f4660*>(p1->vf2(0x5d0, 0x10));
        if (r3 == nullptr) {
            p1->vf23();
        }
        new (r3) Unk_23f4660(this, "unfocusRoot", 0);
        new (r3) Unk_23f4560;
        r3->field_8 = p1;
        p7 = &r3->field_48;
        r3->field_10 = r3;
        r3->field_18 = 0x5d0;
        r3->field_20 = 0x10;
    }
    if (r3 != nullptr) {
        p7->vf2();
    }
    Unk_23f4660* p8 = field_70;
    if (p8 != nullptr) {
        (&p8->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r3;
}
