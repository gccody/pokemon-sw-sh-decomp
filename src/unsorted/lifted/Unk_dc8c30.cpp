// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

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
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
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
struct Unk_23efe08_Base : Unk_239a418 {
    void vf0();
    Unk_23efe08_Base();
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_23efe08_Base, field_60, 0x60);
struct Unk_23efe08 : Unk_23efe08_Base {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    void vf0();
    Unk_23efe08();
    u8 _61[0x7];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u8 _168[0x8];
    u8 field_170[0xe00];
    u32 field_f70;
    u8 _f74[0x4];
    u64 field_f78;
    const char* field_f80;
    u64 field_f88;
    u64 field_f90;
};
PKMN_OFFSET_ASSERT(Unk_23efe08, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f70, 0xf70);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f78, 0xf78);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f88, 0xf88);
PKMN_OFFSET_ASSERT(Unk_23efe08, field_f90, 0xf90);
struct Unk_dc8c30_Self_170 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    float32x4_t field_10;
    u64 field_20;
    u64 field_28;
    float32x4_t field_30;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
    bool field_60;
    u8 _61[0xf];
};
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dc8c30_Self_170, field_60, 0x60);
struct Unk_dd2900_Self;
struct Unk_dd2900_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_dd2900_Self* vf2(u64, u64);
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
    Unk_dd2900_Self_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_dd2900_Self_10, field_8, 0x8);
struct Unk_dd2900_Arg1 {
    Unk_dd2900_Self_10* field_0;
    Unk_dd2900_Self_10* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_dd2900_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dd2900_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dd2900_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd2900_Arg1, field_18, 0x18);
struct Unk_dd2900_Self {
    Unk_dd2900_Self* field_0;
    Unk_dd2900_Self* field_8;
    Unk_dd2900_Self_10* field_10;
    Unk_dd2900_Self_10* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dd2900_Self, field_38, 0x38);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
inline Unk_23efe08_Base::Unk_23efe08_Base() : Unk_239a418() {
    field_60 = false;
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

// 0x7100dc8c30
Unk_23efe08::Unk_23efe08() : Unk_23efe08_Base() {
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0;
    field_110 = 0;
    field_118 = 0;
    field_120 = 0;
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    field_140 = 0;
    field_148 = 0;
    field_150 = 0;
    field_158 = 0;
    field_160 = 0;
    Unk_dc8c30_Self_170* p0 = reinterpret_cast<Unk_dc8c30_Self_170*>(field_170);
    do {
        p0->field_0 = 0;
        p0->field_8 = 0x3f000000;
        p0->field_10 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
        p0->field_20 = 0x42c8000042200000;
        p0->field_28 = 0x408000003f800000;
        p0->field_30 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
        p0->field_40 = 0x44160000442f0000;
        p0->field_48 = 0x3fc000003f800000;
        p0->field_50 = 0x40a0000040000000;
        p0->field_60 = false;
        p0 = p0 + 1;
    } while (p0 != reinterpret_cast<Unk_dc8c30_Self_170*>(&field_f70));
    field_f70 = 0;
    field_f78 = 0xcbf29ce484222645;
    field_f80 = "";
    field_f88 = 0;
    field_f90 = 0;
}

// 0x7100dd2900
void Unk_dd2900(void* a0, void* a1) {
    Unk_dd2900_Self* self = static_cast<Unk_dd2900_Self*>(a0);
    Unk_dd2900_Arg1* p1_ = static_cast<Unk_dd2900_Arg1*>(a1);
    Unk_dd2900_Self* r0 = self->field_18->vf2(0x40, 8);
    if (r0 == nullptr) {
        self->field_18->vf23();
    }
    Unk_dd2900_Self_10* p0 = reinterpret_cast<Unk_dd2900_Self_10*>(&r0->field_10);
    r0->field_0 = nullptr;
    {
        Unk_2771620_Scope s0(self->field_18);
        r0->field_18 = p0;
        r0->field_20 = 0;
        r0->field_10 = p0;
        r0->field_28 = p1_->field_18;
        r0->field_30 = 0;
        r0->field_38 = 0;
        if (p1_->field_10 != 0) {
            Unk_dd2900_Self_10* p1 = p1_->field_0;
            Unk_dd2900_Self_10* p2 = p1_->field_8;
            (*reinterpret_cast<Unk_dd2900_Self_10**>(p2))->field_8 = p1->field_8;
            *reinterpret_cast<Unk_dd2900_Self_10**>(p1->field_8) =
                *reinterpret_cast<Unk_dd2900_Self_10**>(p2);
            r0->field_10->field_8 = p2;
            *reinterpret_cast<Unk_dd2900_Self_10**>(p2) = r0->field_10;
            r0->field_10 = p1;
            p1->field_8 = p0;
            r0->field_20 += p1_->field_10;
            p1_->field_10 = 0;
        }
    }
    r0->field_8 = self;
    Unk_dd2900_Self* p3 = self->field_0;
    r0->field_0 = p3;
    p3->field_8 = r0;
    self->field_0 = r0;
    self->field_10 =
        reinterpret_cast<Unk_dd2900_Self_10*>(reinterpret_cast<u8*>(self->field_10) + 0x1);
}
