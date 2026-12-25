// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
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
struct Unk_23a7aa8;
template <class T>
struct Unk_153ba80_Ref {
    Unk_153ba80_Ref() : m_ptr(nullptr) {}
    explicit Unk_153ba80_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    ~Unk_153ba80_Ref() { Unk_Reset(); }
    void Unk_Reset() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_153ba80_Ref& operator=(Unk_153ba80_Ref&& other) {
        Unk_Reset();
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    T* m_ptr;
};
struct Unk_23a7aa8;
struct Unk_2449478 : Unk_23f4318 {
    void vf0();
    Unk_2449478(u64);
    u64 field_60;
    u32 field_68;
    u32 field_6c;
    u32 field_70;
    Unk_153ba80_Ref<Unk_23a7aa8> field_78;
    Unk_153ba80_Ref<Unk_23a7aa8> field_80;
    u16 field_88[3];
    u32 field_90;
    u16 field_94;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u64 field_a8;
    u32 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2449478, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2449478, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2449478, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2449478, field_b8, 0xb8);
struct Unk_153ba80_Self_78_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_153ba80_Self_78_8* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_153ba80_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f1ed0_Data_0 {
    u64 _0[0x1];
    Unk_153ba80_Self_78_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f1ed0_Data_0, field_8, 0x8);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27f1ed0_Data_0* Unk_27f1ed0;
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

inline Unk_23a7aa8* Unk_153ba80_Make(Unk_153ba80_Self_78_8* allocator) {
    Unk_2771620_Scope scope(allocator);
    Unk_23a7aa8* object = allocator->vf2(0xb8, 8);
    if (object == nullptr)
        allocator->vf23();
    new (object) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(allocator));
    object->field_8 = allocator;
    object->field_10 = object;
    object->field_18 = 0xb8;
    object->field_20 = 8;
    return object;
}

// 0x710153ba80
Unk_2449478::Unk_2449478(u64 a0)
    : Unk_23f4318(reinterpret_cast<void*>(a0)),
      field_60(0),
      field_68(0),
      field_6c(1),
      field_70(0),
      field_88(),
      field_90(0),
      field_94(0),
      field_98(0),
      field_9c(0),
      field_a0(-1),
      field_a8(0),
      field_b0(0),
      field_b8(0) {
    Unk_153ba80_Self_78_8* allocator = Unk_27f1ed0->field_8;
    field_78 = Unk_153ba80_Ref<Unk_23a7aa8>(Unk_153ba80_Make(allocator));
    field_80 = Unk_153ba80_Ref<Unk_23a7aa8>(Unk_153ba80_Make(allocator));
}
