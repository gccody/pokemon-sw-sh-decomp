// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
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
struct Unk_e94e70_Return_0;
struct Unk_e94e70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e94e70_Return_0* vf2(u64, u64);
};
struct Unk_e94e70_Return_0 {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x424];
    u64 field_468;
    u64 field_470;
    u64 field_478;
    u64 field_480;
    u32 field_488;
    u8 _48c[0x4];
    u64 field_490;
    u64 field_498;
    u64 field_4a0;
    u32 field_4a8;
    u8 _4ac[0x4];
    u64 field_4b0;
    u32 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return_0, field_4b8, 0x4b8);
struct Unk_e94e70_S0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e94e70_S0, field_50, 0x50);
struct Unk_e94e70_Return {
    Unk_e94e70_Return_0* field_0;
    Unk_e94e70_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e94e70_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e94e70_Return, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23f4c10 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4c10() {}
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
// The allocator on top of this thread's stack, or the default heap.
template <class T>
inline T Unk_Current() {
    Unk_17e9010_Result* stack = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (stack != nullptr && stack->field_80 != 0) {
        T top = reinterpret_cast<T*>(reinterpret_cast<u8*>(stack) - 0x8)[stack->field_80];
        if (top != 0) {
            return top;
        }
    }
    return Unk_65d700();
}
// The allocator on top of this thread's stack, null without one.
template <class T>
inline T Unk_Top() {
    Unk_17e9010_Result* stack = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (stack == nullptr || stack->field_80 == 0) {
        return 0;
    }
    return reinterpret_cast<T*>(reinterpret_cast<u8*>(stack) - 0x8)[stack->field_80];
}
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

struct Unk_e94e70_Item : Unk_e94e70_S0 {
    Unk_e94e70_Item() {
        Unk_e94e70_S0* p0 = this;
        p0->field_0 = 0;
        p0->field_8 = 0;
        u64 v7 = Unk_Current<u64>();
        p0->field_10 = v7;
        p0->field_18 = 0;
        p0->field_20 = 0;
        p0->field_28 = 0;
        u64 v11 = Unk_Current<u64>();
        p0->field_30 = v11;
        p0->field_38 = 0;
        p0->field_40 = 0;
        p0->field_48 = 0;
        p0->field_50 = 0x3f800000;
    }
};
struct Unk_e94e70_Items {
    u64 _0[9];
    Unk_e94e70_Item items[12];
    Unk_e94e70_Items() {}
};
// 0x7100e94e70
Unk_e94e70_Return Unk_e94e70(void* a0) {
    Unk_e94e70_Self* self = static_cast<Unk_e94e70_Self*>(a0);
    Unk_e94e70_Return result;
    Unk_e94e70_Return_0* r0 = self->vf2(0x4c0, 8);
    {
        Unk_2771620_Scope s0(self);
        memset(&r0->field_8, 0, 0x4b8);
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(r0->field_10, 0, 0x24);
        u64 v2 = Unk_Top<u64>();
        new (r0) Unk_23f4c10;
        r0->field_8 = v2;
        new (r0) Unk_e94e70_Items;
        r0->field_468 = 0;
        r0->field_470 = 0;
        u64 v15 = Unk_Current<u64>();
        r0->field_478 = v15;
        r0->field_480 = 0;
        r0->field_488 = 0;
        r0->field_490 = 0;
        u64 v19 = Unk_Current<u64>();
        r0->field_4b8 = 0x3f800000;
        r0->field_498 = v19;
        r0->field_4a0 = 0;
        r0->field_4a8 = 0;
        r0->field_4b0 = 0;
        result.field_0 = r0;
        result.field_8 = self;
        result.field_10 = 0x4c0;
        result.field_18 = 8;
    }
    return result;
}
