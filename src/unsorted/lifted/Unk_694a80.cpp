// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_697090_Item;
struct Unk_699720;
struct Unk_699720_arg1;
struct Unk_699730;
struct Unk_699730_arg1;
struct Unk_ea2670;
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
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_694a80_Self_78;
struct Unk_694a80_Self {
    u64 _0[0xb];
    u8 field_58[0x20];
    Unk_694a80_Self_78* field_78;
    u8 _80[0x28];
    s32 field_a8;
    u8 _ac[0x4];
    s32 field_b0;
    u32 field_b4;
    u8 _b8[0x400];
    u64 field_4b8;
    u8 _4c0[0x24];
    u8 field_4e4[0xc];
    u64 field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_4f0, 0x4f0);
struct Unk_694a80_S0 {
    u64 _0[0x83];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_694a80_S0, field_418, 0x418);
struct Unk_694a80_Arg1_190 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Arg1_190, field_58, 0x58);
struct Unk_694a80_Arg1 {
    u64 _0[0x32];
    Unk_694a80_Arg1_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Arg1, field_190, 0x190);
struct Unk_694a80_Self_78 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Self_78, field_98, 0x98);
struct Unk_694a80_S1 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_694a80_S1, field_9, 0x9);
struct Unk_6952c0_Self_748;
struct Unk_6952c0_Self {
    u64 _0[0xe8];
    u8 field_740[0x8];
    Unk_6952c0_Self_748* field_748;
    Unk_6952c0_Self_748* field_750;
    u64 field_758;
    u8 _760[0x14];
    u8 field_774[0xc];
    u64 field_780;
};
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_774, 0x774);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_780, 0x780);
template <>
struct std::__1::vector<Unk_697090_Item, Unk_2771620_Allocator<Unk_697090_Item>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_6952c0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6952c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6952c0_Arg1, field_20, 0x20);
struct Unk_6952c0_Self_748 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_6952c0_Self_748, field_20, 0x20);
struct alignas(16) Unk_699540_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_20, 0x20);
struct Unk_699540_Self_8;
template <>
struct std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    Unk_699540_Self_8* field_8;
    Unk_699540_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
struct alignas(16) Unk_699540_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_699540_Self_8, field_20, 0x20);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_17de370(void*, void*, void*, u32, bool, u64);
void Unk_17d4160(void*, u64, u64);
void Unk_693e10(void*, void*, void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6996a0(void*) __attribute__((visibility("hidden")));
void Unk_699710_update() __attribute__((visibility("hidden")));
void Unk_699720_set(const Unk_699720*, Unk_699720_arg1*) __attribute__((visibility("hidden")));
void Unk_699730_set(const Unk_699730*, Unk_699730_arg1*) __attribute__((visibility("hidden")));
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

// 0x7100694a80
s32 Unk_694a80(void* a0, void* a1) {
    Unk_694a80_Self* self = static_cast<Unk_694a80_Self*>(a0);
    Unk_694a80_Arg1* p1_ = static_cast<Unk_694a80_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_4f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_4f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_4b8;
    s32 v1;
    if (v0 != 0) {
        v1 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(self) + 0xb8)[v0 - 1];
        self->field_4b8 = v0 - 1;
    } else {
        v1 = Unk_Get(self->field_b0);
        ++self->field_b0;
    }
    s64 v2 = v1 - self->field_a8;
    Unk_694a80_S0* p0 = reinterpret_cast<Unk_694a80_S0*>(
        (static_cast<u64>(v2) >> 3 & 0x1ffffffffffffff8) + reinterpret_cast<u8*>(&self->field_a8));
    p0->field_418 = static_cast<u64>(1) << v2 | p0->field_418;
    ++self->field_b4;
    __atomic_exchange_n(&*&self->field_4f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4e4));
    Unk_17de370(self->field_78, self->field_58, p1_->field_190->field_58, v1, true, 0);
    Unk_694a80_S1* p1 =
        reinterpret_cast<Unk_694a80_S1*>(static_cast<u64*>(self->field_78->field_98)[v1]);
    Unk_694a80_S1* p2;
    if (p1 != nullptr) {
        p2 = p1->field_9 == 0 ? nullptr : p1;
    } else {
        p2 = nullptr;
    }
    Unk_17d4160(p2, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_693e10)),
                reinterpret_cast<u64>(self));
    return v1;
}

// 0x71006952c0
void Unk_6952c0(void* a0, void* a1) {
    Unk_6952c0_Self* self = static_cast<Unk_6952c0_Self*>(a0);
    Unk_6952c0_Arg1* p1_ = static_cast<Unk_6952c0_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_780, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_780, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_6952c0_Self_748* p0 = self->field_748;
    if (p0 != self->field_750) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_758));
            memset(p0, 0, 0x20);
            u64 v0 = p1_->field_10;
            if (v0 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, p0->field_20);
                *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
            }
        }
        ++self->field_748;
    } else {
        reinterpret_cast<
            std::__1::vector<Unk_697090_Item, Unk_2771620_Allocator<Unk_697090_Item>>*>(
            self->field_740)
            ->__push_back_slow_path<const Unk_697090_Item&>(
                *reinterpret_cast<Unk_697090_Item*>(p1_));
    }
    __atomic_exchange_n(&*&self->field_780, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
}

// 0x7100699540
void Unk_699540(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_699540_Localc0 l0;
    void* p0 = &l0.field_20;
    l0.field_20 = *p1_;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6996a0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_699710_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_699720_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_699730_set));
    Unk_699540_Self_8* p1 =
        static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)->field_8;
    if (p1 < static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
                 ->field_10) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(
                static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
                    ->field_18));
            memset(p1, 0, 0x20);
            u64 v0 = l0.field_18;
            if (v0 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v0)(p0, p1->field_20);
                *reinterpret_cast<Unk_Block16<0x20>*>(p1) =
                    *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
                u64 v1 = l0.field_8;
                if (v1 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v1)(p0);
                }
            }
        }
        ++static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
              ->field_8;
    } else {
        static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
            ->__push_back_slow_path<Unk_ea2670>(
                static_cast<Unk_ea2670&&>(*reinterpret_cast<Unk_ea2670*>(&l0)));
    }
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p0);
    }
    __atomic_store_n(
        &static_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(a0)
             ->field_30,
        1, __ATOMIC_RELEASE);
}
