// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_e6ffe0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_e6ffe0_Return_0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20;
    u8 _21[0x7];
    u8 field_28[0x18];
    u8 field_40[0x3d0];
    u8 field_410[0x3c4];
    u32 field_7d4;
    u8 field_7d8;
    u8 _7d9[0x17];
    u8 field_7f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_7d4, 0x7d4);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return_0, field_7f0, 0x7f0);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_e6ffe0_Return {
    Unk_e6ffe0_Return_0* field_0;
    Unk_e6ffe0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6ffe0_Return, field_18, 0x18);
struct Unk_23fb840 {
    virtual ~Unk_23fb840();
    virtual void vf2();
    virtual void vf3();
    Unk_23fb840() {}
};
struct Unk_2443060 {
    virtual ~Unk_2443060();
    virtual void vf2();
    virtual void vf3();
    Unk_2443060() {}
};
struct Unk_23f36b8 {
    virtual ~Unk_23f36b8();
    virtual void vf2();
    Unk_23f36b8();
};
extern u32 Unk_2771620;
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
inline Unk_23f36b8::Unk_23f36b8() {}

// 0x7100e6ffe0
Unk_e6ffe0_Return Unk_e6ffe0(void* a0, void* a1, void* a2) {
    Unk_e6ffe0_Self* self = static_cast<Unk_e6ffe0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_e6ffe0_Return result;
    void* r0 = self->vf2(0x850, 0x10);
    {
        Unk_2771620_Scope s0(self);
        u64 v0 = *p1_;
        u64 v1 = *p2_;
        new (r0) Unk_23f36b8();
        static_cast<Unk_e6ffe0_Return_0*>(r0)->field_8 = v0;
        static_cast<Unk_e6ffe0_Return_0*>(r0)->field_10 = v1;
        static_cast<Unk_e6ffe0_Return_0*>(r0)->field_18 = 0;
        static_cast<Unk_e6ffe0_Return_0*>(r0)->field_20 = 1;
        void* p0 = static_cast<Unk_e6ffe0_Return_0*>(r0)->field_28;
        Unk_11061d0_set(static_cast<Unk_11061d0*>(p0));
        new (reinterpret_cast<Unk_2443000*>(static_cast<Unk_e6ffe0_Return_0*>(r0)->field_40))
            Unk_2443000();
        new (static_cast<u8*>(r0) + 0x40) Unk_23fb840;
        new (reinterpret_cast<Unk_2443000*>(static_cast<Unk_e6ffe0_Return_0*>(r0)->field_410))
            Unk_2443000();
        new (static_cast<u8*>(r0) + 0x410) Unk_2443060;
        static_cast<Unk_e6ffe0_Return_0*>(r0)->field_7d4 = 0;
        static_cast<Unk_e6ffe0_Return_0*>(r0)->field_7d8 = 1;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_e6ffe0_Return_0*>(r0)) +
                                0x7dc) = 0x3f8000003f800000;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_e6ffe0_Return_0*>(r0)) +
                                0x7e4) = 0;
        memset(static_cast<Unk_e6ffe0_Return_0*>(r0)->field_7f0, 0, 0x60);
        result.field_0 = static_cast<Unk_e6ffe0_Return_0*>(r0);
        result.field_8 = self;
        result.field_10 = 0x850;
        result.field_18 = 0x10;
    }
    return result;
}
