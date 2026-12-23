// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a498;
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
struct Unk_240a028_Base_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240a028_Base_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_240a028_Base : Unk_240a028_Base_0, Unk_240a028_Base_8 {
    void vf0();
    Unk_240a028_Base();
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_240a028_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240a028_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240a028_Base, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240a028_Base, field_28, 0x28);
struct Unk_240a028 : Unk_240a028_Base {
    void vf0();
    Unk_240a028(u64);
    u64 field_30;
    u64 field_38;
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240a028, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_240a028, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_240a028, field_40, 0x40);
struct Unk_103b5d0_Result;
struct Unk_103b5d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_103b5d0_Result* vf2(u64, u64);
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
struct Unk_103b5d0_Result {
    u64 _0[0x1];
    Unk_103b5d0_Arg1* field_8;
    Unk_103b5d0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u8 field_50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_103b5d0_Result, field_168, 0x168);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_103bc00_Result;
struct Unk_New {
    Unk_103b5d0_Result* Unk_103b5d0(void*, void*);
    Unk_103bc00_Result* Unk_103bc00(void*, void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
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
    Unk_239a418() {}
};
struct Unk_240a2c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_240a2c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240a2c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240a2c8 : Unk_240a2c8_0, Unk_240a2c8_48, Unk_240a2c8_50 {
    void vf0();
    Unk_240a2c8() {}
};
struct Unk_103bc00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_103bc00_Result* vf2(u64, u64);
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
struct Unk_103bc00_Result {
    u64 _0[0x1];
    Unk_103bc00_Arg1* field_8;
    Unk_103bc00_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u8 field_50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u16 field_160;
};
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_103bc00_Result, field_160, 0x160);
struct Unk_23d3b40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d3b40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3b40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3b40 : Unk_23d3b40_0, Unk_23d3b40_48, Unk_23d3b40_50 {
    void vf0();
    Unk_23d3b40() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>*, Unk_239a498*);
inline Unk_240a028_Base::Unk_240a028_Base() {
    field_20 = 0;
    field_28 = 0;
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

// 0x7101038350
Unk_240a028::Unk_240a028(u64 a0) : Unk_240a028_Base() {
    field_10 = a0;
    field_18 = 0;
    field_30 = 0;
    field_38 = 0;
    for (u64 i = 0; i < 0x168; ++i)
        field_40[i] = 0;
}

// 0x710103b5d0
Unk_103b5d0_Result* Unk_New::Unk_103b5d0(void* a0, void* a1) {
    Unk_103b5d0_Arg1* p1_ = static_cast<Unk_103b5d0_Arg1*>(a0);
    u32* p2_ = static_cast<u32*>(a1);
    Unk_103b5d0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u32 v0 = *p2_;
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_10, 0, 0x24);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        Unk_103b5d0_Arg1* p1;
        if (r1 != nullptr) {
            u64 v1 = r1->field_80;
            if (v1 != 0) {
                Unk_103b5d0_Arg1* p0 =
                    reinterpret_cast<Unk_103b5d0_Arg1**>(reinterpret_cast<u8*>(r1) - 0x8)[v1];
                p1 = p0;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        new (r0) Unk_239a418;
        r0->field_8 = p1;
        void* p2 = r0->field_50;
        void* p3 = &r0->field_58;
        r0->field_58 = 0;
        Unk_102a330(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p3),
                    static_cast<Unk_239a498*>(p2));
        memset(r0->field_60, 0, 0x20);
        memset(r0->field_e0, 0, 0x20);
        new (r0) Unk_240a2c8;
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
        r0->field_160 = v0;
        r0->field_168 = 0;
    }
    return r0;
}

// 0x710103bc00
Unk_103bc00_Result* Unk_New::Unk_103bc00(void* a0, void* a1) {
    Unk_103bc00_Arg1* p1_ = static_cast<Unk_103bc00_Arg1*>(a0);
    u32* p2_ = static_cast<u32*>(a1);
    Unk_103bc00_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u32 v0 = *p2_;
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_10, 0, 0x24);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        Unk_103bc00_Arg1* p1;
        if (r1 != nullptr) {
            u64 v1 = r1->field_80;
            if (v1 != 0) {
                Unk_103bc00_Arg1* p0 =
                    reinterpret_cast<Unk_103bc00_Arg1**>(reinterpret_cast<u8*>(r1) - 0x8)[v1];
                p1 = p0;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        new (r0) Unk_239a418;
        r0->field_8 = p1;
        void* p2 = r0->field_50;
        void* p3 = &r0->field_58;
        r0->field_58 = 0;
        Unk_102a330(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p3),
                    static_cast<Unk_239a498*>(p2));
        memset(r0->field_60, 0, 0x20);
        r0->field_160 = v0;
        memset(r0->field_e0, 0, 0x20);
        new (r0) Unk_23d3b40;
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
    }
    return r0;
}
