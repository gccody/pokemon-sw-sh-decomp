// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1398280;
struct Unk_1398430_Callable;
struct Unk_139a410;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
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
struct Unk_13980e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_2433840 {
    Unk_2433840(u64);
};
struct Unk_13980e0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_13980e0_Arg1* field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    Unk_2433840* field_38;
    Unk_13980e0_Arg1* field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x20];
    bool field_98;
    u8 _99[0x7];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_13980e0_Arg1* field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    Unk_13980e0_Arg1* field_f8;
    u64 field_100;
    u32 field_108;
    u8 _10c[0x4];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    Unk_13980e0_Arg1* field_128;
    u64 field_130;
    u32 field_138;
    u8 _13c[0x4];
    u64 field_140;
    u64 field_148;
    u64 field_150;
    Unk_13980e0_Arg1* field_158;
    u64 field_160;
    u32 field_168;
};
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_13980e0_Self, field_168, 0x168);
template <>
struct std::__1::vector<Unk_139a410, Unk_2771620_Allocator<Unk_139a410>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_1398280>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_1398280>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>> {
    void reserve(u64);
};
struct Unk_2433428 {
    virtual ~Unk_2433428();
    Unk_2433428() {}
};
struct Unk_2433408 {
    virtual ~Unk_2433408();
    Unk_2433408() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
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

// 0x71013980e0
void Unk_13980e0(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_13980e0_Self* self = static_cast<Unk_13980e0_Self*>(a0);
    Unk_13980e0_Arg1* p1_ = static_cast<Unk_13980e0_Arg1*>(a1);
    void* r0 = p1_->vf2(0x10, 8);
    Unk_2433840* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_2433840(reinterpret_cast<u64>(p1_));
    }
    new (self) Unk_2433428;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_20 = p1_;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = r1;
    self->field_40 = p1_;
    self->field_48 = 0x10;
    self->field_50 = 8;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78), true, 0);
    self->field_98 = false;
    reinterpret_cast<std::__1::vector<Unk_139a410, Unk_2771620_Allocator<Unk_139a410>>*>(
        &self->field_8)
        ->reserve(a2);
    new (self) Unk_2433408;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_c8 = p1_;
    self->field_d0 = 0;
    self->field_d8 = 0;
    self->field_e0 = 0;
    self->field_e8 = 0;
    self->field_f0 = 0;
    self->field_f8 = p1_;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_110 = 0;
    self->field_118 = 0;
    self->field_120 = 0;
    self->field_128 = p1_;
    self->field_130 = 0;
    self->field_138 = 0;
    self->field_140 = 0;
    self->field_148 = 0;
    self->field_150 = 0;
    self->field_158 = p1_;
    self->field_160 = 0;
    self->field_168 = 0;
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_1398280>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_1398280>>>*>(
        &self->field_b0)
        ->reserve(a3);
    reinterpret_cast<
        std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>>*>(
        &self->field_e0)
        ->reserve(a4);
    reinterpret_cast<
        std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>>*>(
        &self->field_110)
        ->reserve(a4);
    reinterpret_cast<
        std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>>*>(
        &self->field_140)
        ->reserve(a4);
}
