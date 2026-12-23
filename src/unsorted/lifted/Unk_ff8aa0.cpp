// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_ff8cf0;
struct Unk_ff8cf0_arg1;
struct Unk_ff8d00;
struct Unk_ff8d00_arg1;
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
struct Unk_ff8aa0_Self_60;
struct Unk_ff8aa0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ff8aa0_Self_60* vf2(u64, u64);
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
struct Unk_ff8aa0_Self_60 {
    u64 _0[0x1];
    Unk_ff8aa0_Self_8* field_8;
    Unk_ff8aa0_Self_60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x2b0];
    struct {
        u64 field_300;
        u64 field_308;
        u64 field_310;
        u64 field_318;
    };
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self_60, field_320, 0x320);
struct Unk_ff8aa0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff8aa0_Self {
    u64 _0[0x1];
    Unk_ff8aa0_Self_8* field_8;
    u8 _10[0x50];
    Unk_ff8aa0_Self_60* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ff8aa0_Self, field_68, 0x68);
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
    u8 _60[0x2a0];
};
struct Unk_23f4118 : Unk_23994d8 {
    ~Unk_23f4118();
    Unk_23f4118();
    struct {
        u64 field_300;
        u8 _308[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_23f4118, field_300, 0x300);
extern u32 Unk_2771620;
void Unk_ff8ca0(void*) __attribute__((visibility("hidden")));
void Unk_ff8ce0_update() __attribute__((visibility("hidden")));
void Unk_ff8cf0_set(const Unk_ff8cf0*, Unk_ff8cf0_arg1*) __attribute__((visibility("hidden")));
void Unk_ff8d00_set(const Unk_ff8d00*, Unk_ff8d00_arg1*) __attribute__((visibility("hidden")));
void Unk_5d0f90(void*, const void*, s32, s32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24066c0;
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
inline Unk_23f4118::Unk_23f4118() : Unk_23994d8(0x8000) {
    memset(&field_300, 0, 0x20);
}

// 0x7100ff8aa0
void Unk_ff8aa0(void* a0) {
    Unk_ff8aa0_Self* self = static_cast<Unk_ff8aa0_Self*>(a0);
    if (self->field_60 != nullptr) {
        return;
    }
    Unk_ff8aa0_Self_8* p0 = self->field_8;
    Unk_ff8aa0_Self_60* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x380, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23f4118();
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x380;
        r0->field_20 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ff8aa0_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_ff8aa0_Self_60* p1 = self->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ff8aa0_Self_60_48*>(&p1->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r0;
    self->field_68 = 1;
    u64 v0 = r0->field_308;
    if (v0 != 0) {
        memset(&r0->field_300, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_ff8aa0_Self**>(r0->field_320));
    }
    *reinterpret_cast<Unk_ff8aa0_Self**>(r0->field_320) = self;
    r0->field_300 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ff8ca0));
    r0->field_308 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ff8ce0_update));
    r0->field_310 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ff8cf0_set));
    r0->field_318 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ff8d00_set));
    Unk_5d0f90(self->field_60, static_cast<const void*>(Unk_24066c0), -1, 0x10);
}
