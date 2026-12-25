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
struct Unk_11cef40_Result;
struct Unk_11cef40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11cef40_Result* vf2(u64, u64);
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
struct Unk_11cef40_Result {
    u64 _0[0x1];
    Unk_11cef40_Arg1* field_8;
    Unk_11cef40_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x4d];
    u8 field_75;
    u8 _76[0x2];
    u8 field_78[0xc];
    u32 field_84;
    u8 _88[0x28];
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0x60];
    bool field_140;
    u8 _141[0x3];
    u32 field_144;
    u8 _148[0x28];
    u64 field_170;
    u8 _178[0x8];
    u8 field_180[0x10];
    u8 field_190[0x70];
    bool field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 _208[0x28];
    u64 field_230;
    u8 _238[0x8];
    u8 field_240[0x80];
    u8 field_2c0[0x80];
};
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_New {
    Unk_11cef40_Result* Unk_11cef40(void*);
};
struct Unk_24206e8 : Unk_2399bf0 {
    void vf0();
    Unk_24206e8();
    u8 field_75;
    u8 _76[0x2];
    u8 field_78[0xc];
    u32 field_84;
    u8 _88[0x28];
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0x60];
    bool field_140;
    u8 _141[0x3];
    u32 field_144;
    u8 _148[0x28];
    u64 field_170;
    u8 _178[0x8];
    u8 field_180[0x10];
    u8 field_190[0x70];
    bool field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 _208[0x28];
    u64 field_230;
    u8 _238[0x8];
    u8 field_240[0x80];
    u8 field_2c0[0x80];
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
inline Unk_24206e8::Unk_24206e8() : Unk_2399bf0(0) {
    field_84 = 0;
    field_d8 = 0;
    field_75 = 1;
    field_140 = false;
    field_d0 = 0;
    field_b0 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_144 = 0;
    field_170 = 0;
    field_200 = false;
    field_204 = 0;
    field_230 = 0;
    memset(field_240, 0, 0x20);
    memset(field_2c0, 0, 0x20);
    memset(field_78, 0, 0x9);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x198) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x190) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x188) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x180) = 0;
}

inline void Unk_11cef40_Make(Unk_11cef40_Result* r0) {
    new (r0) Unk_24206e8();
}

// 0x71011cef40
Unk_11cef40_Result* Unk_New::Unk_11cef40(void* a0) {
    Unk_11cef40_Arg1* p1_ = static_cast<Unk_11cef40_Arg1*>(a0);
    Unk_11cef40_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x340, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_11cef40_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x340;
        r0->field_20 = 0x10;
    }
    return r0;
}
