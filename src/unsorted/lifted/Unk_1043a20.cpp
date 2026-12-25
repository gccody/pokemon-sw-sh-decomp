// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1365920;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
struct Unk_1043a20_Self_8;
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1043a20_Self_8* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_1043a20_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240add0;
struct Unk_1043a20_Self {
    u64 _0[0x1];
    Unk_1043a20_Self_8* field_8;
    u8 _10[0x60];
    Unk_23a7aa8* field_70;
    Unk_240add0* field_78;
    Unk_1043a20_Self_8* field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u32 field_9c;
    u8 field_a0;
    u8 _a1[0x27];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_c8, 0xc8);
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    Unk_240add0(void*);
};
struct Unk_1043a20_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_24ba4e0_Data_0_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1043a20_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043a20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043a20_Local58_0;
struct Unk_1043a20_Local58 {
    Unk_1043a20_Local58() {}
    Unk_1043a20_Local58(const Unk_1043a20_Local58&);
    Unk_1043a20_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local58, field_0, 0x0);
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043a20_Local88_18;
struct Unk_1043a20_Local88 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1043a20_Local88_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_18, 0x18);
struct Unk_1043a20_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1043a20_Local88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_240;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
    u8 _228[0x18];
    Unk_24ba4e0_Data_0_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
struct Unk_1043a20_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Arg1_0, field_48, 0x48);
struct Unk_1043a20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Arg2_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_1043a20_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local58_0, field_48, 0x48);
struct Unk_1043a20_Local88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88_18, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_76f6c0(void*, void*);
void Unk_1365920_clearField60(Unk_1365920*);
Unk_1043a20_Local58 Unk_1045110(u64, void*, void*, void*, u32, void*);
void Unk_1350770(u64, u32, u32, void*);
void Unk_12fac60(void*, void*);
void Unk_1350010(u64, void*, void*, u32, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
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

// 0x7101043a20
u64 Unk_1043a20(void* a0, void* a1, void* a2) {
    Unk_1043a20_Self* self = static_cast<Unk_1043a20_Self*>(a0);
    Unk_1043a20_Arg1_0** p1_ = static_cast<Unk_1043a20_Arg1_0**>(a1);
    Unk_1043a20_Arg2_0** p2_ = static_cast<Unk_1043a20_Arg2_0**>(a2);
    Unk_1043a20_Local58 l2;
    Unk_1043a20_Arg1_0* l0;
    Unk_1043a20_Arg2_0* l1;
    Unk_1043a20_Local88 l3;
    Unk_1043a20_Local58_0* l4;
    Unk_1043a20_Local58_0* l5;
    Unk_1043a20_Self_8* p0;
    Unk_23a7aa8* r0;
    Unk_23a7aa8* p1;
    Unk_1043a20_Self_8* p2;
    Unk_23a7aa8* r1;
    Unk_240add0* r2;
    Unk_240add0* p3;
    Unk_1043a20_Self_8** p4;
    Unk_24ba4e0_Data_0_240* p5;
    Unk_240add0* p6;
    Unk_1043a20_Self_8* p7;
    Unk_1043a20_Arg1_0* p8;
    Unk_1043a20_Arg2_0* p9;
    Unk_1043a20_Arg2_0* p10;
    Unk_1043a20_Arg1_0* p11;
    Unk_24ba4e0_Data_0_220* p12;
    Unk_1043a20_Local58_0* p13;
    Unk_1043a20_Local58_0* p14;
    Unk_1043a20_Local88_18* p15;
    Unk_1043a20_Local58_0* p16;
    Unk_1043a20_Local58_0* p17;
    Unk_1043a20_Local58_0* p18;
    u64 r3;
    u64 v0;
    p0 = self->field_8;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0));
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1043a20_Self_70_48*>(&r0->field_48)->vf2();
    label0:;
        p1 = self->field_70;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1043a20_Self_70_48*>(&p1->field_48)->vf3();
            self->field_70 = nullptr;
        }
        self->field_70 = r0;
        Unk_76f6c0(r0, *p1_);
        p2 = self->field_8;
        r1 = p2->vf2(0x10, 8);
        {
            Unk_2771620_Scope s1(p2);
            r2 = new (r1) Unk_240add0(p2);
        }
        p3 = self->field_78;
        self->field_78 = r2;
        if (p3 != nullptr) {
            p3->vf1();
            self->field_80->vf3(p3, self->field_88, self->field_90);
            p4 = &self->field_80;
        } else {
            p4 = &self->field_80;
        }
        *p4 = p2;
        *&self->field_88 = 0x10;
        *&self->field_90 = 8;
        p5 = Unk_24ba4e0->field_240;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p5->field_48)->vf2();
        }
        Unk_1365920_clearField60(reinterpret_cast<Unk_1365920*>(p5));
        p6 = self->field_78;
        p7 = self->field_8;
        p8 = *p1_;
        l0 = p8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_1043a20_Arg1_0_48*>(&p8->field_48)->vf2();
        }
        p9 = *p2_;
        l1 = p9;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_1043a20_Arg2_0_48*>(&p9->field_48)->vf2();
        }
        new (&l2) Unk_1043a20_Local58(
            Unk_1045110(reinterpret_cast<u64>(p6), p7, &l0, &l1, 3, self->field_c8));
        p10 = l1;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_1043a20_Arg2_0_48*>(&p10->field_48)->vf3();
            l1 = nullptr;
        }
        p11 = l0;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_1043a20_Arg1_0_48*>(&p11->field_48)->vf3();
            l0 = nullptr;
        }
        p12 = Unk_24ba4e0->field_220;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p12->field_48)->vf2();
        }
        Unk_1350770(reinterpret_cast<u64>(p12), self->field_98, self->field_9c, self->field_8);
        p13 = l2.field_0;
        l3.field_0 = 0x92eb0e4bc9e6b9bf;
        l3.field_8 = "MEET_BY_TRADE";
        l3.field_10 = 0xd;
        l3.field_18 = nullptr;
        l4 = p13;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p13->field_48)->vf2();
        }
        Unk_12fac60(&l3, &l4);
        p14 = l4;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p14->field_48)->vf3();
            l4 = nullptr;
        }
        p15 = l3.field_18;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_1043a20_Local88_18_48*>(&p15->field_48)->vf3();
            l3.field_18 = nullptr;
        }
        p16 = l2.field_0;
        l5 = p16;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p16->field_48)->vf2();
        }
        Unk_1350010(reinterpret_cast<u64>(p12), &l5, self->field_8, self->field_98, self->field_9c);
        p17 = l5;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p17->field_48)->vf3();
            l5 = nullptr;
        }
        self->field_a0 = 1;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p12->field_48)->vf3();
        }
        p18 = l2.field_0;
        if (p18 != nullptr) {
            r3 = reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p18->field_48)->vf3();
            l2.field_0 = nullptr;
            v0 = r3;
        } else {
            v0 = 0;
        }
        if (p5 == nullptr) {
            return v0;
        }
        return reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p5->field_48)->vf3();
    }
    goto label0;
}
