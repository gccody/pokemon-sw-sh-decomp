// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_113e990_Flags;
struct Unk_11631c0_Key;
struct Unk_1163a70;
struct Unk_1163c80;
struct Unk_1163c80_Callable;
struct Unk_1163c80_Key;
struct Unk_17e9010_Result;
struct Unk_23d4470_Callable;
struct Unk_241b640;
struct Unk_ea2670;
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
struct Unk_Block {
    u32 words[N / 4];
};
template <>
struct std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_1161770_Self_218;
struct Unk_1161770_Self {
    u64 _0[0x30];
    u8 field_180[0x90];
    u8 field_210[0x8];
    Unk_1161770_Self_218* field_218;
    Unk_1161770_Self_218* field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_228, 0x228);
struct Unk_1161770_Arg1 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1161770_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1161770_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1161770_Arg1, field_20, 0x20);
struct Unk_1161770_Self_218 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1161770_Self_218, field_20, 0x20);
template <>
struct std::__1::vector<Unk_1163c80, Unk_2771620_Allocator<Unk_1163c80>> {
    template <class... T0>
    void __emplace_back_slow_path(T0&&...);
};
struct Unk_11631c0_Self_68 {
    u64 field_0;
    u64 field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u64 field_28;
    };
    u8 field_30[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11631c0_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self_68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self_68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self_68, field_30, 0x30);
struct Unk_11631c0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_11631c0_Self_68* field_68;
    Unk_11631c0_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_11631c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11631c0_Self, field_78, 0x78);
struct Unk_11631c0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11631c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11631c0_Arg1, field_8, 0x8);
struct Unk_11631c0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11631c0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11631c0_Arg2, field_20, 0x20);
struct Unk_1163a00_Local18;
struct Unk_1163a00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1163a00_Local18 vf2();
};
struct Unk_1163a00_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1163a00_Self_98;
struct Unk_1163a00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x58];
    u8 field_60[0x38];
    Unk_1163a00_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163a00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1163a00_Self, field_98, 0x98);
template <>
struct std::__1::vector<Unk_1163a70, Unk_2771620_Allocator<Unk_1163a70>> {
    void shrink_to_fit();
};
struct Unk_1163a00_Local18 {
    Unk_1163a00_Local18() {}
    Unk_1163a00_Local18(const Unk_1163a00_Local18&);
    Unk_1163a00_Self_98* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1163a00_Local18, field_0, 0x0);
struct Unk_1163a00_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1163a00_Self_98, field_48, 0x48);
extern u32 Unk_2771620;
bool Unk_113e990(const Unk_113e990_Flags*, s32);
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

// 0x7101161770
void Unk_1161770(void* a0, void* a1) {
    Unk_1161770_Self* self = static_cast<Unk_1161770_Self*>(a0);
    Unk_1161770_Arg1* p1_ = static_cast<Unk_1161770_Arg1*>(a1);
    if (Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(self->field_180), 0)) {
        Unk_1161770_Self_218* p0 = self->field_218;
        if (p0 != self->field_220) {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_228));
                memset(p0, 0, 0x20);
                u64 v0 = p1_->field_10;
                if (v0 != 0) {
                    reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, p0->field_20);
                    *reinterpret_cast<Unk_Block<0x20>*>(p0) =
                        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
                }
            }
            ++self->field_218;
            return;
        }
        reinterpret_cast<std::__1::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>*>(
            self->field_210)
            ->__push_back_slow_path<const Unk_ea2670&>(*reinterpret_cast<Unk_ea2670*>(p1_));
        return;
    }
    reinterpret_cast<void (*)(void*)>(p1_->field_0)(p1_->field_20);
}

// 0x71011631c0
void Unk_11631c0(Unk_241b640* a0, const Unk_11631c0_Key& a1, Unk_23d4470_Callable&& a2) {
    Unk_11631c0_Self* self = reinterpret_cast<Unk_11631c0_Self*>(a0);
    Unk_11631c0_Self_68* p0 = self->field_68;
    if (p0 < self->field_70) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_78));
            u64 v0 =
                reinterpret_cast<Unk_11631c0_Arg1*>(const_cast<Unk_11631c0_Key*>(&a1))->field_0;
            u64 v1 =
                reinterpret_cast<Unk_11631c0_Arg1*>(const_cast<Unk_11631c0_Key*>(&a1))->field_8;
            p0->field_0 = v0;
            p0->field_8 = v1;
            memset(p0->field_10, 0, 0x10);
            p0->field_20 = 0;
            p0->field_28 = 0;
            u64 v2 = reinterpret_cast<Unk_11631c0_Arg2*>(&a2)->field_10;
            if (v2 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v2)(
                    reinterpret_cast<Unk_11631c0_Arg2*>(&a2)->field_20, p0->field_30);
                *reinterpret_cast<Unk_Block<0x20>*>(p0->field_10) =
                    *reinterpret_cast<Unk_Block<0x20>*>(&a2);
            }
        }
        ++self->field_68;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_1163c80, Unk_2771620_Allocator<Unk_1163c80>>*>(
        self->field_60)
        ->__emplace_back_slow_path<const Unk_1163c80_Key&, const Unk_1163c80_Callable&>(
            *reinterpret_cast<Unk_1163c80_Key*>(const_cast<Unk_11631c0_Key*>(&a1)),
            *reinterpret_cast<Unk_1163c80_Callable*>(&a2));
}

// 0x7101163a00
void Unk_1163a00(void* a0, void* a1) {
    Unk_1163a00_Self* self = static_cast<Unk_1163a00_Self*>(a0);
    Unk_1163a00_Arg1* p1_ = static_cast<Unk_1163a00_Arg1*>(a1);
    Unk_1163a00_Local18 l0 = p1_->vf2();
    Unk_1163a00_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1163a00_Self_98_48*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = l0.field_0;
    self->vf7();
    reinterpret_cast<std::__1::vector<Unk_1163a70, Unk_2771620_Allocator<Unk_1163a70>>*>(
        self->field_60)
        ->shrink_to_fit();
}
