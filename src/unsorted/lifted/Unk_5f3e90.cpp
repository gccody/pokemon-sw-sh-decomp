// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1787ac0_Pool;
struct Unk_1787d90_CommandBuffer;
struct Unk_1791080_Device;
struct Unk_17e9010_Result;
struct Unk_5f2480_Self;
struct Unk_5f7190;
struct Unk_5faec0_Block;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
template <>
struct std::__1::vector<Unk_5faec0_Block, Unk_2771620_Allocator<Unk_5faec0_Block>> {
    template <class... T0>
    void __emplace_back_slow_path(T0&&...);
};
struct Unk_5f3e90_Local50_8;
struct Unk_5f3e90_Self_f0 {
    u64 field_0;
    Unk_5f3e90_Local50_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self_f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self_f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self_f0, field_18, 0x18);
struct Unk_5f3e90_Self {
    u64 _0[0x1d];
    void* field_e8;
    Unk_5f3e90_Self_f0* field_f0;
    Unk_5f3e90_Self_f0* field_f8;
    u64 field_100;
    u8 _108[0x48];
    void* field_150;
    s32 field_158;
    u8 _15c[0x4];
    s32 field_160;
};
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Self, field_160, 0x160);
struct Unk_5f3e90_Local50 {
    u64 field_0;
    Unk_5f3e90_Local50_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f3e90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f3e90_Local50, field_18, 0x18);
struct Unk_5f3e90_Local50_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f3e90_S0 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5f3e90_S0, field_10, 0x10);
struct Unk_5f3e90_Local50_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f3e90_Local50_8, field_48, 0x48);
extern u32 Unk_2771620;
Unk_5f3e90_Local50 Unk_5f2480(Unk_5f2480_Self*, s32, u64, s64);
u64 Unk_1787cc0(const Unk_1791080_Device*);
void Unk_5f7130(Unk_5faec0_Block*);
void* Unk_5f7190_call(const Unk_5f7190*);
void Unk_1787f00(Unk_1787d90_CommandBuffer*, const Unk_1787ac0_Pool*, s64, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_2773708;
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

// 0x71005f3e90
void Unk_5f3e90(void* a0) {
    Unk_5f3e90_Self* self = static_cast<Unk_5f3e90_Self*>(a0);
    void* p0 = self->field_e8;
    Unk_5f3e90_Self_f0* p1 = self->field_f0;
    std::__1::vector<Unk_5faec0_Block, Unk_2771620_Allocator<Unk_5faec0_Block>>* p2 =
        reinterpret_cast<
            std::__1::vector<Unk_5faec0_Block, Unk_2771620_Allocator<Unk_5faec0_Block>>*>(
            &self->field_e8);
    if (static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0)) >>
                         5) <= self->field_160) {
        Unk_5f3e90_Self_f0* p3 = self->field_f8;
        if (p3 > p1) {
            u64 v1 = self->field_100;
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(v1));
                p1->field_0 = 0;
                p1->field_8 = nullptr;
                p1->field_10 = static_cast<u64>(-1);
                p1->field_18 = 0;
            }
            Unk_5f3e90_Self_f0* p4 = self->field_f0;
            self->field_f0 = p4 + 1;
        } else {
            p2->__emplace_back_slow_path<>();
        }
        Unk_5f3e90_Self_f0* p5 = self->field_f0;
        void* p6 = self->field_150;
        s32 v2 = self->field_158;
        Unk_5f3e90_Local50 l0 =
            Unk_5f2480(static_cast<Unk_5f2480_Self*>(p6), 0, v2,
                       Unk_1787cc0(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708)));
        u64 v3 = l0.field_0;
        Unk_5f3e90_Local50_8* p7 = p5[-1].field_8;
        p5[-1].field_0 = v3;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_5f3e90_Local50_8_48*>(&p7->field_48)->vf3();
            p5[-1].field_8 = nullptr;
        }
        Unk_5f3e90_Local50_8* p8 = l0.field_8;
        l0.field_8 = nullptr;
        p5[-1].field_8 = p8;
        u64 v4 = l0.field_10;
        p5[-1].field_10 = v4;
        u64 v5 = l0.field_18;
        p5[-1].field_18 = v5;
        Unk_5f3e90_Local50_8* p9 = l0.field_8;
        l0.field_0 = 0;
        l0.field_8 = nullptr;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_5f3e90_Local50_8_48*>(&p9->field_48)->vf3();
        }
        l0.field_10 = static_cast<u64>(-1);
        l0.field_18 = 0;
        Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l0));
        Unk_5f3e90_Local50_8* p10 = l0.field_8;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_5f3e90_Local50_8_48*>(&p10->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    }
    s32 v6 = self->field_160;
    void* r0 = Unk_5f7190_call(
        reinterpret_cast<const Unk_5f7190*>(static_cast<Unk_Stride<0x20>*>(self->field_e8) + v6));
    s32 v7 = self->field_160;
    void* p12 = self->field_e8;
    u64 v8 = static_cast<Unk_5f3e90_S0*>(p12)[v7].field_10;
    s32 v9 = self->field_158;
    Unk_1787f00(reinterpret_cast<Unk_1787d90_CommandBuffer*>(self),
                static_cast<const Unk_1787ac0_Pool*>(r0), v8, v9);
    s32 v10 = self->field_160;
    self->field_160 = v10 + 1;
}
