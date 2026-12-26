// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_23a0ed0;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_1453e30_Result;
struct Unk_1453e30_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1453e30_Result* vf2(u64, u64);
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
struct Unk_1453e30_Result {
    u64 _0[0x1];
    Unk_1453e30_Arg2* field_8;
    Unk_1453e30_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_48, 0x48);
struct Unk_1453e30_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
Unk_23f4660_Name Unk_130b6b0(void*, u32);
void Unk_67c970(void*, void*, u32);
struct Unk_239a418;
u16 Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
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

// 0x7101453e30
void Unk_1453e30(void* a0, void* a1, void* a2, u32 a3) {
    u16* p1_ = static_cast<u16*>(a1);
    Unk_1453e30_Arg2* p2_ = static_cast<Unk_1453e30_Arg2*>(a2);
    if (static_cast<s32>(a3) > 0xda) {
        return;
    }
    Unk_23f4660_Name l0 = Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/trtype.dat")), 0xa);
    Unk_1453e30_Result* r0;
    {
        Unk_2771620_Scope s0(p2_);
        r0 = p2_->vf2(0x1d0, 0x10);
        if (r0 == nullptr) {
            p2_->vf23();
        }
        Unk_67c970(r0, &l0, 0);
        r0->field_8 = p2_;
        r0->field_10 = r0;
        r0->field_18 = 0x1d0;
        r0->field_20 = 0x10;
    }
    Unk_23a0ed0* table = reinterpret_cast<Unk_23a0ed0*>(r0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1453e30_Result_48*>(&r0->field_48)->vf2();
    }
    *p1_ = Unk_67d080(table, a3, reinterpret_cast<Unk_239a418*>(a0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1453e30_Result_48*>(&r0->field_48)->vf3();
    }
}
