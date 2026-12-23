// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_68da30;
struct Unk_68da40;
struct Unk_68da90;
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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_c8a780_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8a780_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8a780_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8a780_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8a780_Self_4c8;
struct Unk_c8a780_Self_5d0;
struct Unk_c8a780_Self {
    u64 _0[0x98];
    u8 field_4c0[0x8];
    Unk_c8a780_Self_4c8* field_4c8;
    u8 _4d0[0x100];
    Unk_c8a780_Self_5d0* field_5d0;
    u8 field_5d8;
    u8 _5d9[0x3];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_c8a780_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c8a780_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_c8a780_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c8a780_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_c8a780_Self, field_5dc, 0x5dc);
struct Unk_c8a780_Self_4c8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c8a780_Self_4c8, field_170, 0x170);
struct Unk_24ba320_Data_0 {
    u64 _0[0x47];
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_24ba320_Data_0, field_238, 0x238);
struct Unk_c8a780_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c8a780_Arg2_0, field_48, 0x48);
struct Unk_c8a780_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c8a780_Arg3_0, field_48, 0x48);
struct Unk_c8a780_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c8a780_Arg4_0, field_48, 0x48);
struct Unk_c8a780_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c8a780_Self_5d0, field_48, 0x48);
struct Unk_c94910_Arg1;
struct Unk_c94910_Self_28;
struct Unk_c94910_Self {
    Unk_c94910_Arg1* field_0;
    void* field_8;
    Unk_Deleter<Unk_c94910_Arg1*> field_10;
    Unk_c94910_Self_28* field_28;
    Unk_c94910_Arg1* field_30;
    u64 field_38;
    u64 field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c94910_Self, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c94910_Self_28 {
    virtual void vf0();
    u8 _8[0xb0];
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c94910_Self_28, field_b8, 0xb8);
struct Unk_c94910_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_239f910_0 {
    virtual ~Unk_239f910_0();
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
};
struct Unk_239f910_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
};
struct Unk_239f910 : Unk_239f910_0, Unk_239f910_8 {
    ~Unk_239f910();
    Unk_239f910(void*, u64, void*);
    u8 _10[0xa8];
};
struct Unk_236d0b8 : Unk_239f910 {
    ~Unk_236d0b8();
    Unk_236d0b8(Unk_c94910_Self*, void*);
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_236d0b8, field_b8, 0xb8);
bool Unk_c69f10(void*, void*, void*, void*, void*, u64, u64);
Unk_c8a780_Self_5d0* Unk_98eec0(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_68d630(void*, void*);
void Unk_68da40_update(const Unk_68da40*, u64);
void Unk_68da90_call(const Unk_68da90*, bool);
void Unk_68d950(void*, bool);
void* Unk_68da30_call(const Unk_68da30*);
void Unk_695420(u64, void*, u32);
extern Unk_24ba320_Data_0* Unk_24ba320;
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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
inline Unk_236d0b8::Unk_236d0b8(Unk_c94910_Self* a0, void* p1)
    : Unk_239f910(p1, static_cast<u64>(a0->field_48), nullptr) {
    field_b8 = false;
}

// 0x7100c8a780
bool Unk_c8a780(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_c8a780_Self* self = static_cast<Unk_c8a780_Self*>(a0);
    Unk_c8a780_Arg2_0** p2_ = static_cast<Unk_c8a780_Arg2_0**>(a2);
    Unk_c8a780_Arg3_0** p3_ = static_cast<Unk_c8a780_Arg3_0**>(a3);
    Unk_c8a780_Arg4_0** p4_ = static_cast<Unk_c8a780_Arg4_0**>(a4);
    Unk_c8a780_Arg2_0* p0 = *p2_;
    Unk_c8a780_Self_5d0* l3;
    Unk_c8a780_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c8a780_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_c8a780_Arg3_0* p1 = *p3_;
    Unk_c8a780_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c8a780_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_c8a780_Arg4_0* p2 = *p4_;
    Unk_c8a780_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c8a780_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_c69f10(self, a1, &l0, &l1, &l2, a5, a6);
    Unk_c8a780_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c8a780_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_c8a780_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c8a780_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_c8a780_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c8a780_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (!r0) {
        return false;
    }
    Unk_c8a780_Self_4c8* p6 = self->field_4c8;
    if (p6 != nullptr && p6->field_170 != 0) {
        void* p7 = self->field_4c0;
        Unk_c8a780_Self_5d0* r1 = Unk_98eec0(&l3, a1, p3_);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_c8a780_Self_5d0_48*>(&r1->field_48)->vf2();
        }
        l3 = r1;
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
                   *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l3));
        Unk_c8a780_Self_5d0* p8 = l3;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_c8a780_Self_5d0_48*>(&p8->field_48)->vf3();
            l3 = nullptr;
        }
        self->field_5d0 = r1;
        Unk_68d630(r1, p7);
        Unk_c8a780_Self_5d0* p9 = self->field_5d0;
        Unk_c8a780_Arg2_0* p10 = *p2_;
        Unk_68da40_update(reinterpret_cast<const Unk_68da40*>(p9), reinterpret_cast<u64>(p10));
        Unk_c8a780_Self_5d0* p11 = self->field_5d0;
        Unk_68da90_call(reinterpret_cast<const Unk_68da90*>(p11), true);
        u8 v0 = self->field_5d8;
        if (v0 != 0) {
            Unk_c8a780_Self_5d0* p12 = self->field_5d0;
            Unk_68d950(p12, true);
        }
        u32 v1 = self->field_5dc;
        if (v1 != 0) {
            Unk_24ba320_Data_0* p13 = Unk_24ba320;
            Unk_c8a780_Self_5d0* p14 = self->field_5d0;
            void* r2 = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(p14));
            u32 v2 = self->field_5dc;
            u64 v3 = p13->field_238;
            Unk_695420(v3, r2, v2);
        }
    }
    return true;
}

// 0x7100c94910
void Unk_c94910(Unk_c94910_Self* a0, Unk_c94910_Arg1* a1, u32 a2) {
    a0->field_0 = a1;
    a0->field_48 = a2;
    void* r0 = a1->vf2(static_cast<u64>(a2), 1);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(a1);
    ++r1->field_80;
    if (a2 != 0) {
        memset(r0, 0, static_cast<u64>(a2));
    }
    --r1->field_80;
    void* p0 = a0->field_8;
    a0->field_8 = r0;
    if (p0 != nullptr) {
        a0->field_10.field_0->vf3(p0, a0->field_10.field_8, a0->field_10.field_10);
    }
    void* p1 = a0->field_8;
    a0->field_10.field_0 = a1;
    a0->field_10.field_8 = static_cast<u64>(a2);
    Unk_c94910_Arg1* p2 = a0->field_0;
    a0->field_10.field_10 = 1;
    Unk_c94910_Self_28* r2 = static_cast<Unk_c94910_Self_28*>(p2->vf2(0xc0, static_cast<u32>(8)));
    {
        Unk_2771620_Scope s0(p2);
        new (r2) Unk_236d0b8(a0, p1);
    }
    Unk_c94910_Self_28* p3 = a0->field_28;
    a0->field_28 = r2;
    Unk_c94910_Arg1** p5;
    if (p3 == nullptr) {
        Unk_c94910_Arg1** p6 = &a0->field_30;
        p5 = p6;
    } else {
        p3->vf0();
        Unk_c94910_Arg1** p4 = &a0->field_30;
        a0->field_30->vf3(p3, a0->field_38, a0->field_40);
        p5 = p4;
    }
    *p5 = p2;
    *&a0->field_38 = 0xc0;
    *&a0->field_40 = 8;
}
