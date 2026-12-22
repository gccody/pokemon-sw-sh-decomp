// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_Block2 {
    u16 words[N / 2];
};
struct Unk_1451d90_Result;
struct Unk_1451d90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1451d90_Result* vf2(u64, u64);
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
struct Unk_1451d90_Arg2_0;
struct Unk_1451d90_Arg2_8;
struct Unk_1451d90_Arg2_38;
struct Unk_1451d90_Result {
    u64 _0[0x1];
    Unk_1451d90_Arg1* field_8;
    Unk_1451d90_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    Unk_1451d90_Arg2_0* field_90;
    Unk_1451d90_Arg2_8* field_98;
    u64 field_a0;
    struct {
        u8 field_a8[0x1e];
    };
    u8 _c6[0x2];
    Unk_1451d90_Arg2_38* field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u16 field_f0;
    u8 _f2[0x2];
    u32 field_f4;
    u16 field_f8;
    u8 _fa[0xa];
    u8 field_104[0x10];
    u32 field_114;
    u16 field_118;
    u8 _11a[0xa];
    u8 field_124[0xc];
    u64 field_130;
    u8 field_138[0x40];
    bool field_178;
    u8 _179[0x3];
    bool field_17c;
    u8 _17d[0x13];
    bool field_190;
    u8 _191[0xb];
    bool field_19c;
};
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1451d90_Result, field_19c, 0x19c);
struct Unk_1451d90_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1451d90_Arg2_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1451d90_Arg2 {
    Unk_1451d90_Arg2_0* field_0;
    Unk_1451d90_Arg2_8* field_8;
    u64 field_10;
    struct {
        u8 field_18[0x1e];
    };
    u8 _36[0x2];
    Unk_1451d90_Arg2_38* field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2, field_48, 0x48);
struct Unk_1451d90_Arg2_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1451d90_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2_0, field_48, 0x48);
struct Unk_1451d90_Arg2_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2_8, field_48, 0x48);
struct Unk_1451d90_Arg2_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1451d90_Arg2_38, field_48, 0x48);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_New {
    Unk_1451d90_Result* Unk_1451d90(void*, void*);
};
struct Unk_243c8f8 : Unk_23f4e40 {
    ~Unk_243c8f8();
    Unk_243c8f8(Unk_1451d90_Arg2*);
    u64 field_88;
    Unk_1451d90_Arg2_0* field_90;
    Unk_1451d90_Arg2_8* field_98;
    u64 field_a0;
    struct {
        u8 field_a8[0x1e];
    };
    u8 _c6[0x2];
    Unk_1451d90_Arg2_38* field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u16 field_f0;
    u8 _f2[0x2];
    u32 field_f4;
    u16 field_f8;
    u8 _fa[0xa];
    u8 field_104[0x10];
    u32 field_114;
    u16 field_118;
    u8 _11a[0xa];
    u8 field_124[0xc];
    u64 field_130;
    u8 field_138[0x40];
    bool field_178;
    u8 _179[0x3];
    bool field_17c;
    u8 _17d[0x13];
    bool field_190;
    u8 _191[0xb];
    bool field_19c;
};
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_243c8f8, field_19c, 0x19c);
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
inline Unk_243c8f8::Unk_243c8f8(Unk_1451d90_Arg2* p2_) : Unk_23f4e40() {
    field_88 = 0;
    Unk_1451d90_Arg2_0* p0 = p2_->field_0;
    field_90 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1451d90_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_1451d90_Arg2_8* p1 = p2_->field_8;
    field_98 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1451d90_Arg2_8_48*>(&p1->field_48)->vf2();
    }
    field_a0 = p2_->field_10;
    *reinterpret_cast<Unk_Block2<0x1e>*>(field_a8) =
        *reinterpret_cast<Unk_Block2<0x1e>*>(p2_->field_18);
    Unk_1451d90_Arg2_38* p2 = p2_->field_38;
    field_c8 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1451d90_Arg2_38_48*>(&p2->field_48)->vf2();
    }
    u64 v0 = p2_->field_40;
    u64 v1 = p2_->field_48;
    field_d0 = v0;
    field_d8 = v1;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f4 = 6;
    field_f8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1451d90_Result*>(this)) +
                            0xfc) = 0;
    memset(field_104, 0, 0x10);
    field_114 = 0x460100;
    field_118 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_1451d90_Result*>(this)) +
                            0x11c) = 0x100000000;
    memset(field_124, 0, 0xa);
    field_130 = 0;
    memset(field_138, 0, 0x40);
    field_178 = false;
    field_17c = false;
    field_190 = false;
    field_19c = false;
}

// 0x7101451d90
Unk_1451d90_Result* Unk_New::Unk_1451d90(void* a0, void* a1) {
    Unk_1451d90_Arg1* p1_ = static_cast<Unk_1451d90_Arg1*>(a0);
    Unk_1451d90_Arg2* p2_ = static_cast<Unk_1451d90_Arg2*>(a1);
    Unk_1451d90_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1a0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_243c8f8(p2_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1a0;
        r0->field_20 = 8;
    }
    return r0;
}
