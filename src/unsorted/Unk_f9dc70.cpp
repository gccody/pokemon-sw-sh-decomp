// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>
#include <vector>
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
struct Unk_f9dc70_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_f9dc70_Self_8* field_8;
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
struct Unk_f9dc70_Self_70;
struct Unk_f9dc70_Self_a0;
struct Unk_f9dc70_Self_a8;
struct Unk_2401d00_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_2401d00_68 {
    virtual void vf68_0();
};
struct Unk_f9dc70_Self_70;
struct Unk_f9dc70_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
template <class T>
struct Unk_f9dc70_Allocator {
    typedef T value_type;
    explicit Unk_f9dc70_Allocator(Unk_f9dc70_Self_8* p) : m_allocator(p) {}
    T* allocate(size_t n) { return static_cast<T*>(m_allocator->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, size_t n) { m_allocator->vf3(p, n * sizeof(T), alignof(T)); }
    Unk_f9dc70_Self_8* m_allocator;
};
struct Unk_f9dc70_Self_70 {
    explicit Unk_f9dc70_Self_70(Unk_f9dc70_Self_8* p) : field_0(Unk_f9dc70_Allocator<u64>(p)) {}
    std::vector<u64, Unk_f9dc70_Allocator<u64>> field_0;
    u64 field_20 = 0;
    u32 field_28 = 0;
};
static_assert(sizeof(Unk_f9dc70_Self_70) == 0x30, "Unk_f9dc70_Self_70");
// Destroys an object and gives its block back to the allocator it's from.
template <class T>
struct Unk_f9dc70_Deleter {
    void operator()(T* ptr) const {
        ptr->~T();
        field_0->vf3(ptr, field_8, field_10);
    }
    Unk_f9dc70_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
typedef std::unique_ptr<Unk_f9dc70_Self_70, Unk_f9dc70_Deleter<Unk_f9dc70_Self_70>> Unk_f9dc70_Ptr;
struct Unk_2401d00 : Unk_239a418, Unk_2401d00_60, Unk_2401d00_68 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    void vf0();
    Unk_2401d00(u32, void*, void*);
    Unk_f9dc70_Ptr field_70;
    u64 field_90 = 0;
    u16 field_98;
    bool field_9a;
    bool field_9b;
    u8 _9c[0x4];
    Unk_f9dc70_Self_a0* field_a0;
    Unk_f9dc70_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2401d00, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_9b, 0x9b);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_a8, 0xa8);
struct Unk_f9dc70_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_f9dc70_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_f9dc70_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9dc70_Self_a0, field_48, 0x48);
struct Unk_f9dc70_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9dc70_Self_a8, field_48, 0x48);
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

inline Unk_f9dc70_Ptr Unk_f9dc70_Make(Unk_f9dc70_Self_8* allocator) {
    void* block = allocator->vf2(sizeof(Unk_f9dc70_Self_70), alignof(Unk_f9dc70_Self_70));
    Unk_2771620_Scope scope(allocator);
    return Unk_f9dc70_Ptr(new (block) Unk_f9dc70_Self_70(allocator),
                          Unk_f9dc70_Deleter<Unk_f9dc70_Self_70>{
                              allocator, sizeof(Unk_f9dc70_Self_70), alignof(Unk_f9dc70_Self_70)});
}

// 0x7100f9dc70
Unk_2401d00::Unk_2401d00(u32 a0, void* a1, void* a2) : Unk_239a418() {
    Unk_f9dc70_Self_a0** p2_ = static_cast<Unk_f9dc70_Self_a0**>(a1);
    Unk_f9dc70_Self_a8** p3_ = static_cast<Unk_f9dc70_Self_a8**>(a2);
    field_9a = false;
    field_98 = 0;
    field_9b = (a0 & 1) != 0;
    field_a0 = *p2_;
    if (field_a0 != nullptr)
        reinterpret_cast<Unk_f9dc70_Self_a0_48*>(&field_a0->field_48)->vf2();
    field_a8 = *p3_;
    if (field_a8 != nullptr)
        reinterpret_cast<Unk_f9dc70_Self_a8_48*>(&field_a8->field_48)->vf2();
    field_70 = Unk_f9dc70_Make(field_8);
}
