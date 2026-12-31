// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13f9140;
struct Unk_17e9010_Result;
struct Unk_66efd0;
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
struct Unk_13edb20_Self_84 {
    u64 _0[0x64];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Self_84, field_320, 0x320);
struct Unk_13edb20_Self;
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13edb20_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13edb20_Arg1, field_28, 0x28);
struct Unk_13edb20_Local48_0 {
    u64 _0[0x38];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_13edb20_Local48_0, field_1c0, 0x1c0);
struct Unk_2437bd8;
struct Unk_13ef1e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437bd8* vf2(u64, u64);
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
struct Unk_2437bd8 {
    Unk_2437bd8(u64, u64, u32, u32, u32, u32, bool);
    u64 _0[0x1];
    Unk_13ef1e0_Arg1* field_8;
    Unk_2437bd8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_48, 0x48);
struct Unk_13ef1e0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ef1e0_Self {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_2437bd8* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13ef1e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13ef1e0_Self, field_380, 0x380);
Unk_239a418_Ref<Unk_13edb20_Local48_0> Unk_13f9120(void*);
bool Unk_13f9140_check(const Unk_13f9140*);
void Unk_13ef0a0(void*, void*, u64, u32, u32, u32, u32, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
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

// 0x71013edb20
u64 Unk_13edb20(void* a0, void* a1) {
    Unk_13edb20_Self* self = static_cast<Unk_13edb20_Self*>(a0);
    Unk_13edb20_Arg1* p1_ = static_cast<Unk_13edb20_Arg1*>(a1);
    Unk_13edb20_Self_84* p0 =
        *reinterpret_cast<Unk_13edb20_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_18;
    u64 v2 = p1_->field_20;
    u64 v3 = p1_->field_28;
    Unk_239a418_Ref<Unk_13edb20_Local48_0> l0 = Unk_13f9120(p0);
    u32 v4 = l0.m_ptr->field_1c0;
    p0->field_320 = 0;
    if (Unk_13f9140_check(reinterpret_cast<const Unk_13f9140*>(p0))) {
        Unk_13ef0a0(p0, Unk_24ba560->field_68, reinterpret_cast<u64>(p0), static_cast<u32>(v0),
                    static_cast<u32>(v1), static_cast<u32>(v2), v4 - 1, v3 != 0);
    }
    return 0;
}

// 0x71013ef1e0
void Unk_13ef1e0(void* a0, void* a1, u64 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7) {
    Unk_13ef1e0_Self* self = static_cast<Unk_13ef1e0_Self*>(a0);
    Unk_13ef1e0_Arg1* p1_ = static_cast<Unk_13ef1e0_Arg1*>(a1);
    Unk_2437bd8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x88, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_2437bd8(reinterpret_cast<u64>(p1_), a2, a3, a4, a5 & 1, a6, (a7 & 1) != 0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x88;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13ef1e0_Self_380_48*>(&r0->field_48)->vf2();
    }
    Unk_2437bd8* p0 = self->field_380;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ef1e0_Self_380_48*>(&p0->field_48)->vf3();
        self->field_380 = nullptr;
    }
    self->field_380 = r0;
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self->field_60), 0xc);
}
