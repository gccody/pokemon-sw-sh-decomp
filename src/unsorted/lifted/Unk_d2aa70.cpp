// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23e8ee0_View;
struct Unk_ccb8c0_Arg;
struct Unk_d2ac00_Args;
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
struct Unk_23e8ee0;
struct Unk_27e06c8_Data_0_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8ee0* vf2(u64, u64);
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
struct Unk_23e8ee0 {
    Unk_23e8ee0(void*);
    u64 _0[0x1];
    Unk_27e06c8_Data_0_a8* field_8;
    Unk_23e8ee0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_48, 0x48);
struct Unk_d2aa70_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d2aa70_Local78 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    bool field_24;
    u8 _25[0x3];
};
PKMN_OFFSET_ASSERT(Unk_d2aa70_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d2aa70_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d2aa70_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d2aa70_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d2aa70_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d2aa70_Local78, field_24, 0x24);
struct Unk_ccb8c0_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    template <class T0>
    T0* Create(Unk_ccb8c0_Arg*);
};
struct Unk_d16580_Object {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d16580_Object, field_1a0, 0x1a0);
struct Unk_27e06c8_Data_0 {
    u64 _0[0x15];
    Unk_27e06c8_Data_0_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_a8, 0xa8);
extern u32 Unk_2771620;
void* Unk_d2ac00(Unk_23e8ee0_View*, const Unk_d2ac00_Args&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_ccb8c0_Owner* Unk_27d6158;
extern Unk_27e06c8_Data_0* Unk_27e06c8;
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

// 0x7100d2aa70
Unk_d16580_Object* Unk_d2aa70(const u64& a0, const u64& a1, const u64& a2, bool a3) {
    Unk_ccb8c0_Owner* p0 = Unk_27d6158;
    Unk_27e06c8_Data_0_a8* p1 = Unk_27e06c8->field_a8;
    bool v0;
    Unk_23e8ee0* r0;
    {
        Unk_2771620_Scope s0(p1);
        v0 = a3;
        r0 = p1->vf2(0x98, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23e8ee0(p1);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x98;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d2aa70_Result_48*>(&r0->field_48)->vf2();
    }
    Unk_d2aa70_Local78 l0;
    l0.field_18 = 0xcbf29ce484222645;
    l0.field_0 = *const_cast<u64*>(&a0);
    u64 v1 = *const_cast<u64*>(&a1);
    l0.field_10 = 0xcbf29ce484222645;
    l0.field_8 = v1;
    l0.field_20 = 0;
    l0.field_24 = v0;
    Unk_d16580_Object* r1 = p0->Create<Unk_d16580_Object>(static_cast<Unk_ccb8c0_Arg*>(Unk_d2ac00(
        reinterpret_cast<Unk_23e8ee0_View*>(r0), *reinterpret_cast<Unk_d2ac00_Args*>(&l0))));
    r1->field_1a0 = *const_cast<u64*>(&a2);
    p0->vf7(1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d2aa70_Result_48*>(&r0->field_48)->vf3();
        return r1;
    }
    return r1;
}
