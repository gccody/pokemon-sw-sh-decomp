// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_11469a0;
struct Unk_11bc5b0_Callable;
struct Unk_17e9010_Result;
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
struct Unk_11bc400_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_11bc400_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_241fb28_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_241fb28_68 {
    virtual void vf68_0();
};
struct Unk_241fb28 : Unk_239a418, Unk_241fb28_60, Unk_241fb28_68 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64);
    virtual void vf9();
    void vf0();
    Unk_241fb28();
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    Unk_11bc400_Self_8* field_98;
    u8 field_a0[0x10];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_11bc400_Self_8* field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241fb28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_e0, 0xe0);
struct Unk_11bc400_Local58_0;
struct Unk_11bc400_Local58 {
    Unk_11bc400_Local58_0* field_0;
    Unk_11bc400_Local58_0* field_8;
    Unk_11bc400_Local58_0* field_10;
    void* field_18;
    Unk_11bc400_Self_8** field_20;
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58, field_20, 0x20);
struct Unk_11bc400_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11bc400_Local58_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
template <>
struct std::__1::vector<Unk_11bc5b0_Callable, Unk_2771620_Allocator<Unk_11bc5b0_Callable>> {
    void reserve(u64);
};
struct Unk_11bc400_Local58_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc400_Local58_0 {
    u64 _0[0x90];
    u8 field_480[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58_0, field_480, 0x480);
struct Unk_11bc400_Local58_0_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc400_Local58_0_m20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc400_Local58_0_m28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc400_Local58_0_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bc400_Local58_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58_0_m10, field_48, 0x48);
struct Unk_11bc400_Local58_0_m18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58_0_m18, field_48, 0x48);
struct Unk_11bc400_Local58_0_m20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58_0_m20, field_48, 0x48);
struct Unk_11bc400_Local58_0_m28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58_0_m28, field_48, 0x48);
struct Unk_11bc400_Local58_0_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bc400_Local58_0_m30, field_48, 0x48);
template <>
struct std::__1::vector<Unk_11469a0, Unk_2771620_Allocator<Unk_11469a0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_11bd1d0_Self_b8;
struct Unk_11bd1d0_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
    Unk_11bd1d0_Self_b8* field_b8;
    Unk_11bd1d0_Self_b8* field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_c8, 0xc8);
struct Unk_11bd1d0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Arg1, field_20, 0x20);
struct Unk_11bd1d0_Self_b8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self_b8, field_20, 0x20);
void Unk_11bdc40(void*, void*);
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

// 0x71011bc400
Unk_241fb28::Unk_241fb28() : Unk_239a418() {
    field_70 = 0;
    field_78 = 0;
    void* p0 = &field_80;
    field_80 = 0;
    Unk_11bc400_Self_8* p1 = field_8;
    field_88 = 0;
    field_90 = 0;
    field_98 = p1;
    memset(field_a0, 0, 0xc);
    std::__1::vector<Unk_11bc5b0_Callable, Unk_2771620_Allocator<Unk_11bc5b0_Callable>>* p2 =
        reinterpret_cast<
            std::__1::vector<Unk_11bc5b0_Callable, Unk_2771620_Allocator<Unk_11bc5b0_Callable>>*>(
            &field_b0);
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = p1;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    Unk_11bc400_Local58 l0;
    l0.field_18 = nullptr;
    l0.field_20 = &field_98;
    Unk_11bc400_Local58_0* r0 = p1->vf2(0x480, 8);
    if (r0 == nullptr) {
        Unk_11bc400_Self_8* p3 = field_98;
        p3->vf23();
    }
    l0.field_0 = r0;
    l0.field_8 = r0;
    l0.field_10 = r0;
    l0.field_18 = r0->field_480;
    Unk_11bdc40(p0, &l0);
    Unk_11bc400_Local58_0* p4 = l0.field_8;
    for (;;) {
        Unk_11bc400_Local58_0* p5 = l0.field_10;
        if (p5 == p4) {
            break;
        }
        l0.field_10 = reinterpret_cast<Unk_11bc400_Local58_0*>(reinterpret_cast<u8*>(p5) - 0x48);
        Unk_11bc400_Local58_0_m10* p6 =
            *reinterpret_cast<Unk_11bc400_Local58_0_m10**>(reinterpret_cast<u8*>(p5) - 0x10);
        if (p6 != nullptr) {
            reinterpret_cast<Unk_11bc400_Local58_0_m10_48*>(&p6->field_48)->vf3();
            *reinterpret_cast<Unk_11bc400_Local58_0_m10**>(reinterpret_cast<u8*>(p5) - 0x10) =
                nullptr;
        }
        Unk_11bc400_Local58_0_m18* p7 =
            *reinterpret_cast<Unk_11bc400_Local58_0_m18**>(reinterpret_cast<u8*>(p5) - 0x18);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_11bc400_Local58_0_m18_48*>(&p7->field_48)->vf3();
            *reinterpret_cast<Unk_11bc400_Local58_0_m18**>(reinterpret_cast<u8*>(p5) - 0x18) =
                nullptr;
        }
        Unk_11bc400_Local58_0_m20* p8 =
            *reinterpret_cast<Unk_11bc400_Local58_0_m20**>(reinterpret_cast<u8*>(p5) - 0x20);
        if (p8 != nullptr) {
            reinterpret_cast<Unk_11bc400_Local58_0_m20_48*>(&p8->field_48)->vf3();
            *reinterpret_cast<Unk_11bc400_Local58_0_m20**>(reinterpret_cast<u8*>(p5) - 0x20) =
                nullptr;
        }
        Unk_11bc400_Local58_0_m28* p9 =
            *reinterpret_cast<Unk_11bc400_Local58_0_m28**>(reinterpret_cast<u8*>(p5) - 0x28);
        if (p9 != nullptr) {
            reinterpret_cast<Unk_11bc400_Local58_0_m28_48*>(&p9->field_48)->vf3();
            *reinterpret_cast<Unk_11bc400_Local58_0_m28**>(reinterpret_cast<u8*>(p5) - 0x28) =
                nullptr;
        }
        Unk_11bc400_Local58_0_m30* p10 =
            *reinterpret_cast<Unk_11bc400_Local58_0_m30**>(reinterpret_cast<u8*>(p5) - 0x30);
        if (p10 != nullptr) {
            reinterpret_cast<Unk_11bc400_Local58_0_m30_48*>(&p10->field_48)->vf3();
            *reinterpret_cast<Unk_11bc400_Local58_0_m30**>(reinterpret_cast<u8*>(p5) - 0x30) =
                nullptr;
        }
    }
    Unk_11bc400_Local58_0* p11 = l0.field_0;
    if (p11 != nullptr) {
        Unk_11bc400_Self_8** p12 = l0.field_20;
        void* p13 = l0.field_18;
        Unk_11bc400_Self_8* p14 = *p12;
        u64 v0 = reinterpret_cast<u64>(p13) - reinterpret_cast<u64>(p11);
        p14->vf3(p11, v0, 8);
    }
    p2->reserve(0x10);
}

// 0x71011bd1d0
void Unk_11bd1d0(void* a0, void* a1) {
    Unk_11bd1d0_Self* self = static_cast<Unk_11bd1d0_Self*>(a0);
    Unk_11bd1d0_Arg1* p1_ = static_cast<Unk_11bd1d0_Arg1*>(a1);
    Unk_11bd1d0_Self_b8* p0 = self->field_b8;
    if (p0 != self->field_c0) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_c8));
            memset(p0, 0, 0x20);
            u64 v0 = p1_->field_10;
            if (v0 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, p0->field_20);
                *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
            }
        }
        ++self->field_b8;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_11469a0, Unk_2771620_Allocator<Unk_11469a0>>*>(
        self->field_b0)
        ->__push_back_slow_path<const Unk_11469a0&>(*reinterpret_cast<Unk_11469a0*>(p1_));
}
