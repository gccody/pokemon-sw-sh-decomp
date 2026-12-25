// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_113f020_Entry;
struct Unk_11469a0;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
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
struct __vector_base;
}
}  // namespace std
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
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_113f1d0_Self_100;
struct Unk_113f1d0_Self {
    u64 _0[0x1f];
    u8 field_f8[0x8];
    Unk_113f1d0_Self_100* field_100;
    Unk_113f1d0_Self_100* field_108;
    u64 field_110;
    u8 _118[0x30c];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_430, 0x430);
template <>
struct std::__1::vector<Unk_11469a0, Unk_2771620_Allocator<Unk_11469a0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_113f1d0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_20, 0x20);
struct Unk_113f1d0_Self_100 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self_100, field_20, 0x20);
struct Unk_1145080_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1145080_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_1145080_Self_70;
struct Unk_1145080_Self_78;
struct Unk_1145080_Self_80;
struct Unk_1145080_Self_88;
struct Unk_1145080_Self_b0;
struct Unk_1145080_Self_f8;
struct Unk_1145080_Self_110;
struct Unk_1145080_Self_128;
struct Unk_1145080_Self_130;
struct Unk_1145080_Self_140;
struct Unk_241a068_60 {
    virtual void vf60_0();
    virtual void vf8();
};
struct Unk_241a068 : Unk_239a418, Unk_241a068_60 {
    ~Unk_241a068();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u8 _68[0x8];
    Unk_1145080_Self_70* field_70;
    Unk_1145080_Self_78* field_78;
    Unk_1145080_Self_80* field_80;
    Unk_1145080_Self_88* field_88;
    u8 _90[0x8];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_1145080_Self_b0* field_b0;
    u8 _b8[0x10];
    u8 field_c8[0x30];
    Unk_1145080_Self_f8* field_f8;
    Unk_1145080_Self_f8* field_100;
    u64 field_108;
    Unk_1145080_Self_110* field_110;
    u8 _118[0x10];
    Unk_1145080_Self_128* field_128;
    Unk_1145080_Self_130* field_130;
    u64 field_138;
    Unk_1145080_Self_140* field_140;
    u8 _148[0x2c4];
    u8 field_40c[0x18];
    u8 field_424[0x18];
    u8 field_43c[0x18];
    u8 field_454[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241a068, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241a068, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241a068, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241a068, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241a068, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241a068, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241a068, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_241a068, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_241a068, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241a068, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_241a068, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_241a068, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_241a068, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_241a068, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_241a068, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_241a068, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_241a068, field_454, 0x454);
struct Unk_1145080_Self_128_8 {
    Unk_1145080_Self_128* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_128_8, field_0, 0x0);
struct Unk_1145080_Self_130_18;
struct Unk_1145080_Self_130_18_8 {
    Unk_1145080_Self_130_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_18_8, field_0, 0x0);
struct Unk_1145080_Self_130_20;
struct Unk_1145080_Self_130_30;
struct Unk_1145080_Self_130 {
    Unk_1145080_Self_128* field_0;
    Unk_1145080_Self_130* field_8;
    u8 _10[0x8];
    Unk_1145080_Self_130_18* field_18;
    Unk_1145080_Self_130_20* field_20;
    u64 field_28;
    Unk_1145080_Self_130_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_30, 0x30);
struct Unk_1145080_Self_130_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1145080_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1145080_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
template <>
struct std::__1::__vector_base<Unk_113f020_Entry, Unk_2771620_Allocator<Unk_113f020_Entry>> {
    ~__vector_base();
};
struct Unk_1145080_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1145080_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_128 {
    u64 _0[0x1];
    Unk_1145080_Self_128_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_128, field_8, 0x8);
struct Unk_1145080_Self_130_20 {
    Unk_1145080_Self_130_18* field_0;
    Unk_1145080_Self_130_20* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_20, field_8, 0x8);
struct Unk_1145080_Self_130_18 {
    u64 _0[0x1];
    Unk_1145080_Self_130_18_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_18, field_8, 0x8);
struct Unk_1145080_Self_f8 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_f8, field_8, 0x8);
struct Unk_1145080_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_88, field_48, 0x48);
struct Unk_1145080_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_80, field_48, 0x48);
struct Unk_1145080_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_78, field_48, 0x48);
struct Unk_1145080_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_70, field_48, 0x48);
struct Unk_1145080_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_58, field_48, 0x48);
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8d0(nn::os::LightEventType*);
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
inline Unk_239a418::~Unk_239a418() {
    Unk_1145080_Self_58* p0 = static_cast<Unk_241a068*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1145080_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241a068*>(this)->field_58 = nullptr;
}

// 0x710113f1d0
void Unk_113f1d0(void* a0, void* a1) {
    Unk_113f1d0_Self* self = static_cast<Unk_113f1d0_Self*>(a0);
    Unk_113f1d0_Arg1* p1_ = static_cast<Unk_113f1d0_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_113f1d0_Self_100* p0 = self->field_100;
    if (p0 < self->field_108) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_110));
            memset(p0, 0, 0x20);
            u64 v0 = p1_->field_18;
            if (v0 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, p0->field_20);
                *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
                reinterpret_cast<Unk_Callable*>(p1_)->~Unk_Callable();
            }
        }
        ++self->field_100;
    } else {
        reinterpret_cast<std::__1::vector<Unk_11469a0, Unk_2771620_Allocator<Unk_11469a0>>*>(
            self->field_f8)
            ->__push_back_slow_path<Unk_11469a0>(
                static_cast<Unk_11469a0&&>(*reinterpret_cast<Unk_11469a0*>(p1_)));
    }
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
}

// 0x7101145080
Unk_241a068::~Unk_241a068() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_454));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_43c));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_424));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_40c));
    Unk_1145080_Self_130* p1 = reinterpret_cast<Unk_1145080_Self_130*>(&field_128);
    if (field_138 != 0) {
        Unk_1145080_Self_128* p2 = field_128;
        Unk_1145080_Self_130* p3 = field_130;
        p3->field_0->field_8 = p2->field_8;
        p2->field_8->field_0 = p3->field_0;
        field_138 = 0;
        Unk_1145080_Self_130* p4 = p3;
        while (p4 != p1) {
            Unk_1145080_Self_130* p5 = p4->field_8;
            Unk_1145080_Self_130_20* p6 = reinterpret_cast<Unk_1145080_Self_130_20*>(&p4->field_18);
            if (p4->field_28 != 0) {
                Unk_1145080_Self_130_18* p7 = p4->field_18;
                Unk_1145080_Self_130_20* p8 = p4->field_20;
                p8->field_0->field_8 = p7->field_8;
                p7->field_8->field_0 = p8->field_0;
                p4->field_28 = 0;
                Unk_1145080_Self_130_20* p9 = p8;
                while (p9 != p6) {
                    Unk_1145080_Self_130_30* p10 = p4->field_30;
                    Unk_1145080_Self_130_20* p11 = p9->field_8;
                    p10->vf3(p9, 0x18, 8);
                    p9 = p11;
                }
            }
            field_140->vf3(p4, 0x48, 8);
            p4 = p5;
        }
    }
    Unk_1145080_Self_f8* p12 = field_f8;
    if (p12 != nullptr) {
        Unk_1145080_Self_f8* p13 = field_100;
        if (p13 != p12) {
            Unk_1145080_Self_f8* p14 = p13;
            do {
                Unk_1145080_Self_f8* p15 =
                    reinterpret_cast<Unk_1145080_Self_f8*>(reinterpret_cast<u8*>(p14) - 0x80);
                reinterpret_cast<Unk_Callable*>(p15)->~Unk_Callable();
                p14 = p15;
            } while (p12 != p14);
        }
        void* p16 = field_f8;
        field_100 = p12;
        field_110->vf3(p16, field_108 - reinterpret_cast<u64>(p16), 0x10);
    }
    reinterpret_cast<
        std::__1::__vector_base<Unk_113f020_Entry, Unk_2771620_Allocator<Unk_113f020_Entry>>*>(
        field_c8)
        ->~__vector_base();
    u64 v2 = field_98;
    if (v2 != 0) {
        field_a0 = v2;
        field_b0->vf3(v2, field_a8 - v2, 8);
    }
    Unk_1145080_Self_88* p17 = field_88;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_88_48*>(&p17->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_1145080_Self_80* p18 = field_80;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_80_48*>(&p18->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_1145080_Self_78* p19 = field_78;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_78_48*>(&p19->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_1145080_Self_70* p20 = field_70;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_70_48*>(&p20->field_48)->vf3();
        field_70 = nullptr;
    }
}
