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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14ad840_Self_68;
struct Unk_14ad840_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x20];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    Unk_14ad840_Self_68* field_68;
    struct {
        u64 field_70;
        u8 field_78[0x18];
    };
    u8 field_90[0x60];
    struct {
        u64 field_f0;
        u8 field_f8[0x18];
    };
    u8 field_110[0x60];
    u8 field_170[0x80];
    u16 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_1f0, 0x1f0);
struct Unk_14ad840_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_14ad840_Arg2 {
    u64 _0[0x1];
    Unk_14ad840_Self_68* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_b0, 0xb0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14ad840_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Self_68, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23dba78 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba78() {}
};
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_24421a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_24421a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24421a8 : Unk_24421a8_0, Unk_24421a8_48 {
    void vf0();
    Unk_24421a8() {}
};
struct Unk_14b0cb0_Result;
struct Unk_14b0cb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14b0cb0_Result* vf2(u64, u64);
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
struct Unk_14b0cb0_Result {
    u64 _0[0x1];
    Unk_14b0cb0_Arg1* field_8;
    Unk_14b0cb0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
    u32 field_80;
    u16 field_84;
    u8 _86[0x12];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x60];
    u8 field_120[0x80];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    const char* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
    u8 _1d4[0xc];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14b0cb0_Result, field_1e0, 0x1e0);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
};
struct Unk_23f5ec8_0 {
    virtual ~Unk_23f5ec8_0();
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
    u8 _8[0x40];
};
struct Unk_23f5ec8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5ec8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5ec8 : Unk_23f5ec8_0, Unk_23f5ec8_48, Unk_23f5ec8_50 {
    ~Unk_23f5ec8();
    Unk_23f5ec8();
    u8 _58[0x28];
};
struct Unk_New {
    Unk_14b0cb0_Result* Unk_14b0cb0(void*);
};
struct Unk_23f2df0 : Unk_23f5ec8 {
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    ~Unk_23f2df0();
    Unk_23f2df0();
    u32 field_80;
    u16 field_84;
    u8 _86[0x12];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x60];
    u8 field_120[0x80];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    const char* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23f2df0, field_1d0, 0x1d0);
struct Unk_23f3840_0 {
    virtual ~Unk_23f3840_0();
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
    u8 _8[0x40];
};
struct Unk_23f3840_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f3840_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f3840 : Unk_23f3840_0, Unk_23f3840_48, Unk_23f3840_50 {
    ~Unk_23f3840();
    Unk_23f3840();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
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
inline Unk_23f2df0::Unk_23f2df0() : Unk_23f5ec8() {
    field_80 = 0;
    field_84 = 0;
    memset(field_120, 0, 0x20);
    field_b0 = 0;
    field_b8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_14b0cb0_Result*>(this)) + 0x90) Unk_23dba78;
    field_98 = 0;
    field_1d0 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_1a0 = 0;
    field_1a8 = 0;
    field_1c0 = 0;
    field_1c8 = 0;
    field_1b0 = 0xcbf29ce484222645;
    field_1b8 = "";
}

inline Unk_23f3840::Unk_23f3840() {}

inline void Unk_14b0cb0_Make(Unk_14b0cb0_Result* r0) {
    memset(r0, 0, 0x2c0);
    new (r0) Unk_23f2df0();
    Unk_23f2df0_1e0* p0 = reinterpret_cast<Unk_23f2df0_1e0*>(r0->field_1e0);
    new (p0) Unk_23f2df0_1e0();
    new (r0) Unk_23f3840();
}

// 0x71014ad840
u64 Unk_14ad840(void* a0, u64, void* a2) {
    Unk_14ad840_Self* self = static_cast<Unk_14ad840_Self*>(a0);
    Unk_14ad840_Arg2* p2_ = static_cast<Unk_14ad840_Arg2*>(a2);
    memset(&self->field_40, 0, 0x14);
    memset(self->field_10, 0, 0x20);
    new (self) Unk_236d378;
    self->field_8 = 0;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x30) = nullptr;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    new (self) Unk_24421a8;
    self->field_50 = 0;
    self->field_8 = v2;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dba98;
    Unk_14ad840_Self_68* p0 = p2_->field_8;
    self->field_68 = p0;
    u64 v3;
    if (p0 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_14ad840_Self_68_48*>(&p0->field_48)->vf2();
        v3 = r1;
    } else {
        v3 = 0;
    }
    self->field_70 = 0;
    memset(self->field_78, 0, 0x18);
    u64 v4 = p2_->field_20;
    u64 v5;
    if (v4 != 0) {
        u64 r2 = reinterpret_cast<u64 (*)(void*, void*)>(v4)(p2_->field_30, self->field_90);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_70) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_->field_10);
        v5 = r2;
    } else {
        v5 = v3;
    }
    self->field_f0 = 0;
    memset(self->field_f8, 0, 0x18);
    u64 v6 = p2_->field_a0;
    u64 v7;
    if (v6 != 0) {
        u64 r3 = reinterpret_cast<u64 (*)(void*, void*)>(v6)(p2_->field_b0, self->field_110);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_f0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_->field_90);
        v7 = r3;
    } else {
        v7 = v5;
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dba78;
    memset(self->field_170, 0, 0x20);
    self->field_1f0 = 0x100;
    return v7;
}

// 0x71014b0cb0
Unk_14b0cb0_Result* Unk_New::Unk_14b0cb0(void* a0) {
    Unk_14b0cb0_Arg1* p1_ = static_cast<Unk_14b0cb0_Arg1*>(a0);
    Unk_14b0cb0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x2c0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_14b0cb0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x2c0;
        r0->field_20 = 0x10;
    }
    return r0;
}
