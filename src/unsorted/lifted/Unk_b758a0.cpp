// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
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
struct Unk_b758a0_Self_68;
struct Unk_b758a0_Self_80;
struct Unk_b758a0_Self_a8;
struct Unk_b758a0_Self {
    u64 _0[0xd];
    Unk_b758a0_Self_68* field_68;
    u32 field_70;
    u8 _74[0xc];
    Unk_b758a0_Self_80* field_80;
    Unk_b758a0_Self_68* field_88;
    u8 _90[0x8];
    u64 field_98;
    u64 field_a0;
    Unk_b758a0_Self_a8* field_a8;
    Unk_b758a0_Self_68* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self, field_c0, 0xc0);
struct Unk_b758a0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b758a0_Self_a8_8;
struct Unk_b758a0_Self_a8 {
    u64 _0[0x1];
    Unk_b758a0_Self_a8_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8, field_b0, 0xb0);
struct Unk_b758a0_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b758a0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b758a0_Arg1 {
    u64 _0[0x2];
    Unk_b758a0_Self_68* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b758a0_Self_80* field_20;
    u64 field_28;
    u64 field_30;
    Unk_b758a0_Self_68* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b758a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b758a0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b758a0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b758a0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b758a0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b758a0_Arg1, field_38, 0x38);
struct Unk_b758a0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_80, field_48, 0x48);
struct Unk_b758a0_Self_a8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b758a0_Self_a8_8, field_48, 0x48);
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_b76ed0_Self_68;
struct Unk_b76ed0_Self_80;
struct Unk_b76ed0_Self_a8;
struct Unk_b76ed0_Self {
    u64 _0[0xd];
    Unk_b76ed0_Self_68* field_68;
    u32 field_70;
    u8 _74[0xc];
    Unk_b76ed0_Self_80* field_80;
    Unk_b76ed0_Self_68* field_88;
    u8 _90[0x8];
    u64 field_98;
    u64 field_a0;
    Unk_b76ed0_Self_a8* field_a8;
    Unk_b76ed0_Self_68* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self, field_c0, 0xc0);
struct Unk_b76ed0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b76ed0_Self_a8_8;
struct Unk_b76ed0_Self_a8 {
    u64 _0[0x1];
    Unk_b76ed0_Self_a8_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8, field_b0, 0xb0);
struct Unk_b76ed0_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b76ed0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b76ed0_Arg1 {
    u64 _0[0x2];
    Unk_b76ed0_Self_68* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b76ed0_Self_80* field_20;
    u64 field_28;
    u64 field_30;
    Unk_b76ed0_Self_68* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b76ed0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b76ed0_Arg1, field_38, 0x38);
struct Unk_b76ed0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_80, field_48, 0x48);
struct Unk_b76ed0_Self_a8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b76ed0_Self_a8_8, field_48, 0x48);
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_b78020_Self_68;
struct Unk_b78020_Self_80;
struct Unk_b78020_Self_98;
struct Unk_b78020_Self {
    u64 _0[0xd];
    Unk_b78020_Self_68* field_68;
    u32 field_70;
    u8 _74[0xc];
    Unk_b78020_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_b78020_Self_98* field_98;
    Unk_b78020_Self_68* field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b78020_Self, field_b0, 0xb0);
struct Unk_b78020_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b78020_Self_98_8;
struct Unk_b78020_Self_98 {
    u64 _0[0x1];
    Unk_b78020_Self_98_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98, field_b0, 0xb0);
struct Unk_b78020_Self_98_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b78020_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b78020_Arg1 {
    u64 _0[0x2];
    Unk_b78020_Self_68* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b78020_Self_80* field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_b78020_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b78020_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b78020_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b78020_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b78020_Arg1, field_30, 0x30);
struct Unk_b78020_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78020_Self_80, field_48, 0x48);
struct Unk_b78020_Self_98_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78020_Self_98_8, field_48, 0x48);
struct Unk_236d308 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);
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

// 0x7100b758a0
void Unk_b758a0(void* a0, void* a1) {
    Unk_b758a0_Self* self = static_cast<Unk_b758a0_Self*>(a0);
    Unk_b758a0_Arg1* p1_ = static_cast<Unk_b758a0_Arg1*>(a1);
    Unk_b758a0_Self_68* p0 = p1_->field_10;
    self->field_68 = p0;
    u32 v0 = p1_->field_18;
    self->field_70 = v0;
    Unk_b758a0_Self_80* p1 = p1_->field_20;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b758a0_Self_80_48*>(&p1->field_48)->vf2();
    }
    Unk_b758a0_Self_80* p2 = self->field_80;
    self->field_80 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b758a0_Self_80_48*>(&p2->field_48)->vf3();
    }
    u64 v1 = p1_->field_28;
    self->field_98 = v1;
    u64 v2 = p1_->field_30;
    self->field_a0 = v2;
    Unk_b758a0_Self_68* p3 = p1_->field_38;
    Unk_b758a0_Self_68* p4 = self->field_68;
    self->field_88 = p3 == nullptr ? p4 : p3;
    void* r0 = p4->vf2(0x110, 0x10);
    Unk_b758a0_Self_a8* r1;
    {
        Unk_2771620_Scope s0(p4);
        r1 = reinterpret_cast<Unk_b758a0_Self_a8*>(new (r0) Unk_23c1440());
    }
    Unk_b758a0_Self_a8* p5 = self->field_a8;
    self->field_a8 = r1;
    u64* p12;
    if (p5 != nullptr) {
        new (p5) Unk_23c1460;
        Unk_b758a0_Self_a8_8* p6 = p5->field_8;
        if (p6 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), p5);
            Unk_b758a0_Self_a8_8* p7 = p5->field_8;
            p5->field_8 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_b758a0_Self_a8_8_48*>(&p7->field_48)->vf3();
            }
        } else {
            p5->field_8 = nullptr;
        }
        u64 v3 = p5->field_98;
        if (v3 != 0) {
            void* p8 = p5->field_b0;
            memset(p5->field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p8);
        }
        u64 v4 = p5->field_18;
        if (v4 != 0) {
            void* p9 = p5->field_30;
            memset(p5->field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p9);
        }
        Unk_b758a0_Self_a8_8* p10 = p5->field_8;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_b758a0_Self_a8_8_48*>(&p10->field_48)->vf3();
            p5->field_8 = nullptr;
        }
        u64 v5 = self->field_c0;
        Unk_b758a0_Self_68* p11 = self->field_b0;
        u64 v6 = self->field_b8;
        p11->vf3(p5, v6, v5);
        p12 = &self->field_c0;
    } else {
        p12 = &self->field_c0;
    }
    *&self->field_b0 = p4;
    *&self->field_b8 = 0x110;
    *p12 = 0x10;
}

// 0x7100b76ed0
void Unk_b76ed0(void* a0, void* a1) {
    Unk_b76ed0_Self* self = static_cast<Unk_b76ed0_Self*>(a0);
    Unk_b76ed0_Arg1* p1_ = static_cast<Unk_b76ed0_Arg1*>(a1);
    Unk_b76ed0_Self_68* p0 = p1_->field_10;
    self->field_68 = p0;
    u32 v0 = p1_->field_18;
    self->field_70 = v0;
    Unk_b76ed0_Self_80* p1 = p1_->field_20;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b76ed0_Self_80_48*>(&p1->field_48)->vf2();
    }
    Unk_b76ed0_Self_80* p2 = self->field_80;
    self->field_80 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b76ed0_Self_80_48*>(&p2->field_48)->vf3();
    }
    u64 v1 = p1_->field_28;
    self->field_98 = v1;
    u64 v2 = p1_->field_30;
    self->field_a0 = v2;
    Unk_b76ed0_Self_68* p3 = p1_->field_38;
    Unk_b76ed0_Self_68* p4 = self->field_68;
    self->field_88 = p3 == nullptr ? p4 : p3;
    void* r0 = p4->vf2(0x110, 0x10);
    Unk_b76ed0_Self_a8* r1;
    {
        Unk_2771620_Scope s0(p4);
        r1 = reinterpret_cast<Unk_b76ed0_Self_a8*>(new (r0) Unk_23983c0());
    }
    Unk_b76ed0_Self_a8* p5 = self->field_a8;
    self->field_a8 = r1;
    u64* p12;
    if (p5 != nullptr) {
        new (p5) Unk_23c1f90;
        Unk_b76ed0_Self_a8_8* p6 = p5->field_8;
        if (p6 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), p5);
            Unk_b76ed0_Self_a8_8* p7 = p5->field_8;
            p5->field_8 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_b76ed0_Self_a8_8_48*>(&p7->field_48)->vf3();
            }
        } else {
            p5->field_8 = nullptr;
        }
        u64 v3 = p5->field_98;
        if (v3 != 0) {
            void* p8 = p5->field_b0;
            memset(p5->field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p8);
        }
        u64 v4 = p5->field_18;
        if (v4 != 0) {
            void* p9 = p5->field_30;
            memset(p5->field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p9);
        }
        Unk_b76ed0_Self_a8_8* p10 = p5->field_8;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_b76ed0_Self_a8_8_48*>(&p10->field_48)->vf3();
            p5->field_8 = nullptr;
        }
        u64 v5 = self->field_c0;
        Unk_b76ed0_Self_68* p11 = self->field_b0;
        u64 v6 = self->field_b8;
        p11->vf3(p5, v6, v5);
        p12 = &self->field_c0;
    } else {
        p12 = &self->field_c0;
    }
    *&self->field_b0 = p4;
    *&self->field_b8 = 0x110;
    *p12 = 0x10;
}

// 0x7100b78020
void Unk_b78020(void* a0, void* a1) {
    Unk_b78020_Self* self = static_cast<Unk_b78020_Self*>(a0);
    Unk_b78020_Arg1* p1_ = static_cast<Unk_b78020_Arg1*>(a1);
    Unk_b78020_Self_68* p0 = p1_->field_10;
    self->field_68 = p0;
    u32 v0 = p1_->field_18;
    self->field_70 = v0;
    Unk_b78020_Self_80* p1 = p1_->field_20;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b78020_Self_80_48*>(&p1->field_48)->vf2();
    }
    Unk_b78020_Self_80* p2 = self->field_80;
    self->field_80 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b78020_Self_80_48*>(&p2->field_48)->vf3();
    }
    u64 v1 = p1_->field_28;
    self->field_88 = v1;
    u64 v2 = p1_->field_30;
    Unk_b78020_Self_68* p3 = self->field_68;
    self->field_90 = v2;
    void* r0 = p3->vf2(0x110, 0x10);
    Unk_b78020_Self_98* r1;
    {
        Unk_2771620_Scope s0(p3);
        r1 = reinterpret_cast<Unk_b78020_Self_98*>(new (r0) Unk_236d308());
    }
    Unk_b78020_Self_98* p4 = self->field_98;
    self->field_98 = r1;
    u64* p11;
    if (p4 != nullptr) {
        new (p4) Unk_236d1d8;
        Unk_b78020_Self_98_8* p5 = p4->field_8;
        if (p5 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), p4);
            Unk_b78020_Self_98_8* p6 = p4->field_8;
            p4->field_8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_b78020_Self_98_8_48*>(&p6->field_48)->vf3();
            }
        } else {
            p4->field_8 = nullptr;
        }
        u64 v3 = p4->field_98;
        if (v3 != 0) {
            void* p7 = p4->field_b0;
            memset(p4->field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p7);
        }
        u64 v4 = p4->field_18;
        if (v4 != 0) {
            void* p8 = p4->field_30;
            memset(p4->field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p8);
        }
        Unk_b78020_Self_98_8* p9 = p4->field_8;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_b78020_Self_98_8_48*>(&p9->field_48)->vf3();
            p4->field_8 = nullptr;
        }
        u64 v5 = self->field_b0;
        Unk_b78020_Self_68* p10 = self->field_a0;
        u64 v6 = self->field_a8;
        p10->vf3(p4, v6, v5);
        p11 = &self->field_b0;
    } else {
        p11 = &self->field_b0;
    }
    *&self->field_a0 = p3;
    *&self->field_a8 = 0x110;
    *p11 = 0x10;
}
