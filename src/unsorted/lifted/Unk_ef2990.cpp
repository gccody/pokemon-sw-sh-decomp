// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_ef2990_Result;
struct Unk_ef2990_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ef2990_Result* vf2(u64, u64);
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
struct Unk_ef2990_Result {
    u64 _0[0x1];
    Unk_ef2990_Arg1* field_8;
    Unk_ef2990_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u64 field_50;
    u8 field_58[0x90];
    u16 field_e8;
    bool field_ea;
    u8 _eb[0x5];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u16 field_118;
    u8 _11a[0x2];
    u32 field_11c;
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u8 field_130[0x18];
    u8 field_148[0x18];
    u64 field_160;
    bool field_168;
};
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ef2990_Result, field_168, 0x168);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_23cfdb8 {
    Unk_23cfdb8();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_New {
    Unk_ef2990_Result* Unk_ef2990(void*, void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23da950_0 {
    virtual ~Unk_23da950_0();
    virtual void vf2();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    u8 _8[0x40];
};
struct Unk_23da950_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23da950 : Unk_23da950_0, Unk_23da950_48 {
    ~Unk_23da950();
    Unk_23da950() {}
};
struct Unk_23f94e8_0 {
    virtual ~Unk_23f94e8_0();
    virtual void vf2();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    u8 _8[0x40];
};
struct Unk_23f94e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f94e8 : Unk_23f94e8_0, Unk_23f94e8_48 {
    ~Unk_23f94e8();
    Unk_23f94e8() {}
};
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

// 0x7100ef2990
Unk_ef2990_Result* Unk_New::Unk_ef2990(void* a0, void* a1) {
    Unk_ef2990_Arg1* p1_ = static_cast<Unk_ef2990_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    Unk_ef2990_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x170, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u64 v0 = *p2_;
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_10, 0, 0x24);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        Unk_ef2990_Arg1* p1;
        if (r1 != nullptr) {
            u64 v1 = r1->field_80;
            if (v1 != 0) {
                Unk_ef2990_Arg1* p0 =
                    reinterpret_cast<Unk_ef2990_Arg1**>(reinterpret_cast<u8*>(r1) - 0x8)[v1];
                p1 = p0;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        new (r0) Unk_23da950;
        r0->field_8 = p1;
        r0->field_50 = 0;
        new (reinterpret_cast<Unk_b6f8c0*>(r0->field_58)) Unk_b6f8c0();
        r0->field_e8 = 0;
        r0->field_ea = false;
        r0->field_f0 = 0;
        r0->field_f8 = 0;
        r0->field_100 = 0;
        r0->field_108 = 0;
        r0->field_110 = 0;
        r0->field_118 = 0x100;
        r0->field_11c = 0x18;
        r0->field_120 = 0;
        r0->field_128 = 0;
        new (reinterpret_cast<Unk_23cfdb8*>(r0->field_130)) Unk_23cfdb8();
        new (reinterpret_cast<Unk_23cfdb8*>(r0->field_148)) Unk_23cfdb8();
        new (r0) Unk_23f94e8;
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 8;
        r0->field_160 = v0;
        r0->field_168 = false;
    }
    return r0;
}
