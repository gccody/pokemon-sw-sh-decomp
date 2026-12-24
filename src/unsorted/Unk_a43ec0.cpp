// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
#include <unordered_map>
struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_23c4ef0_Owner;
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
template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}
struct Unk_a43ec0_S0;
struct Unk_a43ec0_S2;
struct Unk_a43ec0_S1 {
    u64 _0[0x3];
    Unk_a43ec0_S2* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a43ec0_S1, field_18, 0x18);
struct Unk_a43ec0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a43ec0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_23c2d20;
struct Unk_a43ec0_Arg1_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2d20* vf2(u64, u64);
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
struct Unk_23c2d20 {
    Unk_23c2d20(void*, u32);
    u64 _0[0x1];
    Unk_a43ec0_Arg1_d8* field_8;
    Unk_23c2d20* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x40];
};
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_48, 0x48);
struct Unk_a43ec0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_a43ec0_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a43ec0_S4** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a43ec0_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a43ec0_S2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a43ec0_S2, field_a8, 0xa8);
struct Unk_a43ec0_Arg1_660;
struct Unk_a43ec0_Arg1 {
    u64 _0[0x1b];
    Unk_a43ec0_Arg1_d8* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x128];
    Unk_a43ec0_Arg1_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_a43ec0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a43ec0_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a43ec0_Arg1, field_660, 0x660);
struct Unk_a43ec0_Arg2 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a43ec0_Arg2, field_10, 0x10);
struct Unk_a43ec0_Arg1_660 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a43ec0_Arg1_660, field_8, 0x8);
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

// An object made with a reference that its constructor takes over.
template <class T, class A>
inline T* Unk_NewWith(A* allocator, Unk_239a418_Ref<void>&& ref, u32 arg) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(T), alignof(T));
    if (p == nullptr) {
        allocator->vf23();
    }
    T* object;
    {
        Unk_239a418_Ref<void> held(static_cast<Unk_239a418_Ref<void>&&>(ref));
        object = new (p) T(&held, arg);
    }
    object->field_8 = allocator;
    object->field_10 = object;
    object->field_18 = sizeof(T);
    object->field_20 = alignof(T);
    return object;
}

// 0x7100a43ec0
void Unk_a43ec0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a43ec0_Arg1* p1_ = reinterpret_cast<Unk_a43ec0_Arg1*>(a1);
    Unk_a43ec0_Arg2* p2_ = reinterpret_cast<Unk_a43ec0_Arg2*>(const_cast<u64*>(a2));
    Unk_a43ec0_Arg1_660* p0 = p1_->field_660;
    s32 v0 = p2_->field_10;
    if (Unk_FindNode<Unk_a43ec0_S0, s32>(p0->field_8, v0) == nullptr) {
        return;
    }
    Unk_a43ec0_S1* p1 = Unk_FindNode<Unk_a43ec0_S1, s32>(p0->field_8, v0);
    Unk_239a418_Ref<Unk_a43ec0_S2> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a43ec0_S2>&>(p1->field_18));
    u64 v1 = p2.m_ptr->field_a8;
    Unk_a43ec0_S4** p3 = p2.m_ptr->field_a0;
    Unk_a43ec0_S4** p4 = &p3[v1];
    Unk_a43ec0_S4** p5 = p3;
    while (p5 != p4) {
        Unk_a43ec0_S4* p6 = *p5;
        Unk_a43ec0_Arg1_d8* p7 = p1_->field_d8;
        Unk_23c2d20* r0;
        {
            Unk_239a418_Ref<void> l0 = p6->vf2();
            r0 = Unk_NewWith<Unk_23c2d20>(p7, static_cast<Unk_239a418_Ref<void>&&>(l0), 0);
            if (r0 != nullptr) {
                reinterpret_cast<Unk_a43ec0_Result_48*>(&r0->field_48)->vf2();
            }
        }
        Unk_239a418_Ref<Unk_23c4ef0_List>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530))
            .m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r0)),
                                0x40);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_a43ec0_Result_48*>(&r0->field_48)->vf3();
        }
        p5 = p5 + 1;
    }
}
