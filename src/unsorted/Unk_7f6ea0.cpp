// Scope: common
#include <stdlib.h>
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
struct Unk_27ced30_Data_0;
struct Unk_7f6ea0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_27ced30_Data_0* vf2(u64, u64);
};
struct Unk_27ced30_Data_0 {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27ced30_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ced30_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ced30_Data_0, field_18, 0x18);
struct Unk_27ced30_Data_8;
struct Unk_27ced30_Data {
    Unk_27ced30_Data_0* field_0;
    Unk_27ced30_Data_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27ced30_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ced30_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ced30_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ced30_Data, field_18, 0x18);
struct Unk_27ced30_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27ced38_Data {
    Unk_7f6ea0_Arg2* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27ced38_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ced38_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ced38_Data, field_10, 0x10);
struct Unk_27ced58_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27ced04_Data {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_27ced04_Data, field_0, 0x0);
struct Unk_27ced58_Data {
    Unk_27ced58_Data_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27ced58_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ced58_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ced58_Data, field_10, 0x10);
struct Unk_23aa6d0 {
    virtual ~Unk_23aa6d0();
    Unk_23aa6d0();
};
extern u32 Unk_2771620;
void Unk_7f8bd0(void*);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u64 Unk_27ced28 __attribute__((visibility("hidden")));
extern Unk_27ced30_Data Unk_27ced30 __attribute__((visibility("hidden")));
extern Unk_27ced38_Data Unk_27ced38 __attribute__((visibility("hidden")));
extern void* Unk_27ced50 __attribute__((visibility("hidden")));
extern Unk_27ced58_Data Unk_27ced58 __attribute__((visibility("hidden")));
extern Unk_27ced04_Data Unk_27ced04 __attribute__((visibility("hidden")));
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
inline Unk_23aa6d0::Unk_23aa6d0() {}

// 0x71007f6ea0
void Unk_7f6ea0(u64 a0, bool a1, void* a2) {
    Unk_7f6ea0_Arg2* p2_ = static_cast<Unk_7f6ea0_Arg2*>(a2);
    Unk_27ced28 = a0;
    Unk_27ced30_Data_0* r0 = p2_->vf2(0x20, 8);
    {
        Unk_2771620_Scope s0(p2_);
        new (r0) Unk_23aa6d0();
        r0->field_8 = 0xf4b17a579f18960;
        r0->field_10 = 0x82a2b175229d6a5b;
        r0->field_18 = 0;
    }
    Unk_27ced30_Data_0* p0 = Unk_27ced30.field_0;
    Unk_27ced30.field_0 = r0;
    Unk_27ced30_Data_0* p2;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_27ced30.field_8->vf3(p0, Unk_27ced30.field_10, Unk_27ced30.field_18);
        Unk_27ced30_Data_0* p1 = Unk_27ced30.field_0;
        p2 = p1;
    } else {
        p2 = r0;
    }
    Unk_27ced38.field_0 = p2_;
    Unk_27ced38.field_8 = 0x20;
    Unk_27ced38.field_10 = 8;
    Unk_7f8bd0(p2);
    Unk_27ced30_Data_0* r1 = p2_->vf2(0xc74, 4);
    bool v0;
    {
        Unk_2771620_Scope s1(p2_);
        v0 = a1;
        memset(r1, 0, 0xc74);
    }
    void* p3 = Unk_27ced50;
    Unk_27ced50 = r1;
    if (p3 != nullptr) {
        Unk_27ced58.field_0->vf3(p3, Unk_27ced58.field_8, Unk_27ced58.field_10);
    }
    *reinterpret_cast<Unk_7f6ea0_Arg2**>(reinterpret_cast<u8*>(&Unk_27ced04) + 0x54) = p2_;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27ced04) + 0x5c) = 0xc74;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27ced04) + 0x64) = 4;
    Unk_27ced04.field_0 = v0;
}
