// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_67bdb0;
struct Unk_7c2d80_Main;
struct Unk_7cca80_Client;
struct Unk_7ce130;
struct Unk_7ce140;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_7c6f10_Arg1_0;
struct Unk_23a0e68;
struct Unk_7c6f10_Arg1_68;
struct Unk_7c6f10_Arg1 {
    Unk_7c6f10_Arg1_0* field_0;
    Unk_23a0e68* field_8;
    Unk_23a0e68* field_10;
    Unk_23a0e68* field_18;
    Unk_23a0e68* field_20;
    u16 field_28;
    u16 field_2a;
    u8 field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 _2f[0x1];
    u32 field_30;
    u16 field_34;
    u16 field_36;
    u16 field_38;
    u16 field_3a;
    u8 _3c[0x4];
    u64 field_40;
    bool field_48;
    u8 _49[0x1];
    u16 field_4a;
    u16 field_4c;
    u8 _4e[0x2];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_7c6f10_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_68, 0x68);
struct Unk_7c6f10_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(const u16*);
    u64 _0[0x1];
    Unk_7c6f10_Self_60* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_7c6f10_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_7c6f10_Arg1_68* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_18, 0x18);
struct Unk_7c6f10_Arg1_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Arg2_0_88;
struct Unk_7c6f10_Arg2_0_90;
struct Unk_7c6f10_Arg2_0_98;
struct Unk_7c6f10_Arg2_0_a0;
struct Unk_7c6f10_Arg2_0 {
    u64 _0[0xb];
    u32 field_58;
    u32 field_5c;
    u8 _60[0x8];
    u16 field_68;
    u16 field_6a;
    u16 field_6c;
    u8 field_6e;
    u8 field_6f;
    u8 field_70;
    u8 _71[0x1];
    u16 field_72;
    u16 field_74;
    u16 field_76;
    u16 field_78;
    u8 _7a[0x6];
    u64 field_80;
    Unk_7c6f10_Arg2_0_88* field_88;
    Unk_7c6f10_Arg2_0_90* field_90;
    Unk_7c6f10_Arg2_0_98* field_98;
    Unk_7c6f10_Arg2_0_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6f, 0x6f);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_76, 0x76);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_a0, 0xa0);
struct Unk_7c6f10_Self {
    u64 _0[0xc];
    Unk_7c6f10_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Self, field_60, 0x60);
struct Unk_7c6f10_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1_0, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_88, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_90, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_98, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_a0, field_48, 0x48);
struct Unk_7c6f10_Arg1_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1_68, field_48, 0x48);
struct Unk_7c8500_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2432540 {
    void Unk_136b4f0(const Unk_2432540&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_7c8500_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c8500_Self_88;
struct Unk_7c8500_Self_140;
struct Unk_7c8500_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x20];
    Unk_7c8500_Self_88* field_88;
    u8 _90[0xb0];
    Unk_7c8500_Self_140* field_140;
    u8 _148[0x8];
    u32 field_150;
    u8 _154[0x94];
    Unk_2432540* field_1e8;
    u8 _1f0[0x68];
    u8 field_258[0x70];
    u8 field_2c8[0x70];
    u8 field_338[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self, field_338, 0x338);
struct Unk_7c8500_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
    u8 _3a6[0x1];
    u8 field_3a7;
    u8 _3a8[0x668];
    void* field_a10;
    void* field_a18;
    void* field_a20;
};
PKMN_OFFSET_ASSERT(Unk_7c8500_Self_88, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self_88, field_3a7, 0x3a7);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self_88, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self_88, field_a18, 0xa18);
PKMN_OFFSET_ASSERT(Unk_7c8500_Self_88, field_a20, 0xa20);
struct Unk_7c8500_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c8500_Self_140, field_48, 0x48);
extern u32 Unk_2771620;
bool Unk_7ce140_get(const Unk_7ce140*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
Unk_7c6f10_Local80 Unk_1453d80(void*);
void* Unk_7ce130_getFielda8(const Unk_7ce130*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7cca80(const Unk_7c2d80_Main*, Unk_7cca80_Client*);
void Unk_7c6f10(void*, void*, void*);
bool Unk_7faf80(u32, u8, u32);
void Unk_7c7440(void*, u8);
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

// 0x71007c6f10
void Unk_7c6f10(void* a0, void* a1, void* a2) {
    Unk_7c6f10_Self* self = static_cast<Unk_7c6f10_Self*>(a0);
    Unk_7c6f10_Arg1* p1_ = static_cast<Unk_7c6f10_Arg1*>(a1);
    Unk_7c6f10_Arg2_0** p2_ = static_cast<Unk_7c6f10_Arg2_0**>(a2);
    Unk_7c6f10_Arg1_0* p0 = p1_->field_0;
    p1_->field_0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_0_48*>(&p0->field_48)->vf3();
    }
    Unk_7c6f10_Arg2_0* p1 = *p2_;
    if (p1 == nullptr) {
        return;
    }
    p1_->field_28 = p1->field_58;
    p1_->field_2a = (*p2_)->field_68;
    p1_->field_2d = (*p2_)->field_6f & 0xf;
    p1_->field_2c = (*p2_)->field_6e;
    p1_->field_2e = (*p2_)->field_70;
    p1_->field_30 = (*p2_)->field_5c;
    p1_->field_40 = (*p2_)->field_80;
    p1_->field_48 = Unk_7ce140_get(reinterpret_cast<const Unk_7ce140*>(*p2_));
    p1_->field_4a = (*p2_)->field_6a;
    p1_->field_4c = (*p2_)->field_6c;
    Unk_7c6f10_Arg2_0* p2 = *p2_;
    Unk_7c6f10_Self_60* p3 = self->field_60;
    {
        Unk_239a418_Ref<Unk_7c6f10_Arg2_0_88> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_7c6f10_Arg2_0_88>&>(p2->field_88));
        void* r0 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p4.m_ptr));
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s0(p3);
            r1 = p3->vf2(0x80, 8);
            if (r1 == nullptr) {
                p3->vf23();
            }
            new (r1) Unk_23a0e68(static_cast<const u16*>(r0));
            r1->field_8 = p3;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r1->field_48)->vf2();
        }
        Unk_23a0e68* p5 = p1_->field_8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p5->field_48)->vf3();
            p1_->field_8 = nullptr;
        }
        p1_->field_8 = r1;
    }
    Unk_7c6f10_Arg2_0* p6 = *p2_;
    Unk_7c6f10_Self_60* p7 = self->field_60;
    {
        Unk_239a418_Ref<Unk_7c6f10_Arg2_0_90> p8(
            reinterpret_cast<const Unk_239a418_Ref<Unk_7c6f10_Arg2_0_90>&>(p6->field_90));
        void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p8.m_ptr));
        Unk_23a0e68* r3;
        {
            Unk_2771620_Scope s1(p7);
            r3 = p7->vf2(0x80, 8);
            if (r3 == nullptr) {
                p7->vf23();
            }
            new (r3) Unk_23a0e68(static_cast<const u16*>(r2));
            r3->field_8 = p7;
            r3->field_10 = r3;
            r3->field_18 = 0x80;
            r3->field_20 = 8;
        }
        if (r3 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r3->field_48)->vf2();
        }
        Unk_23a0e68* p9 = p1_->field_10;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p9->field_48)->vf3();
            p1_->field_10 = nullptr;
        }
        p1_->field_10 = r3;
    }
    Unk_7c6f10_Arg2_0* p10 = *p2_;
    Unk_7c6f10_Self_60* p11 = self->field_60;
    {
        Unk_239a418_Ref<Unk_7c6f10_Arg2_0_98> p12(
            reinterpret_cast<const Unk_239a418_Ref<Unk_7c6f10_Arg2_0_98>&>(p10->field_98));
        void* r4 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p12.m_ptr));
        Unk_23a0e68* r5;
        {
            Unk_2771620_Scope s2(p11);
            r5 = p11->vf2(0x80, 8);
            if (r5 == nullptr) {
                p11->vf23();
            }
            new (r5) Unk_23a0e68(static_cast<const u16*>(r4));
            r5->field_8 = p11;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
        }
        if (r5 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r5->field_48)->vf2();
        }
        Unk_23a0e68* p13 = p1_->field_18;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p13->field_48)->vf3();
            p1_->field_18 = nullptr;
        }
        p1_->field_18 = r5;
    }
    Unk_7c6f10_Arg2_0* p14 = *p2_;
    Unk_7c6f10_Self_60* p15 = self->field_60;
    {
        Unk_239a418_Ref<Unk_7c6f10_Arg2_0_a0> p16(
            reinterpret_cast<const Unk_239a418_Ref<Unk_7c6f10_Arg2_0_a0>&>(p14->field_a0));
        void* r6 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p16.m_ptr));
        Unk_23a0e68* r7;
        {
            Unk_2771620_Scope s3(p15);
            r7 = p15->vf2(0x80, 8);
            if (r7 == nullptr) {
                p15->vf23();
            }
            new (r7) Unk_23a0e68(static_cast<const u16*>(r6));
            r7->field_8 = p15;
            r7->field_10 = r7;
            r7->field_18 = 0x80;
            r7->field_20 = 8;
        }
        if (r7 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r7->field_48)->vf2();
        }
        Unk_23a0e68* p17 = p1_->field_20;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p17->field_48)->vf3();
            p1_->field_20 = nullptr;
        }
        p1_->field_20 = r7;
    }
    Unk_7c6f10_Local80 l0 =
        Unk_1453d80(Unk_7ce130_getFielda8(reinterpret_cast<const Unk_7ce130*>(*p2_)));
    p1_->field_50 = l0.field_0;
    p1_->field_58 = l0.field_8;
    u64 v0 = l0.field_10;
    Unk_7c6f10_Arg1_68* p18 = p1_->field_68;
    p1_->field_60 = v0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_68_48*>(&p18->field_48)->vf3();
        p1_->field_68 = nullptr;
    }
    p1_->field_68 = l0.field_18;
    p1_->field_34 = (*p2_)->field_72;
    p1_->field_36 = (*p2_)->field_74;
    p1_->field_38 = (*p2_)->field_76;
    p1_->field_3a = (*p2_)->field_78;
}

// 0x71007c8500
bool Unk_7c8500(void* a0, void* a1) {
    Unk_7c8500_Self* self = static_cast<Unk_7c8500_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    Unk_7c8500_Self_88* p0 = self->field_88;
    if (p0->field_3a7 != 1) {
        void* p1 = self->field_60;
        Unk_7c8500_Self_140* p2 = self->field_140;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_7c8500_Self_140_48*>(&p2->field_48)->vf2();
        }
        void* p3 = &self->field_1e8;
        Unk_2432540* r0 = Unk_New().Create<Unk_2432540>(static_cast<Unk_239a418_Allocator*>(p1));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_7c8500_Self_1e8_48*>(&r0->field_48)->vf2();
        }
        Unk_2432540* p4 = self->field_1e8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_7c8500_Self_1e8_48*>(&p4->field_48)->vf3();
            self->field_1e8 = nullptr;
        }
        self->field_1e8 = r0;
        r0->Unk_136b4f0(*reinterpret_cast<Unk_2432540*>(p2));
        Unk_7cca80(reinterpret_cast<const Unk_7c2d80_Main*>(self),
                   static_cast<Unk_7cca80_Client*>(p3));
        reinterpret_cast<Unk_7c8500_Self_140_48*>(&p2->field_48)->vf3();
        Unk_7c6f10(self, self->field_258, Unk_ByValue(Unk_239a418_Ref<void>(p0->field_a10)));
        if (Unk_7faf80(self->field_150, self->field_88->field_3a5, 2)) {
            Unk_7c6f10(self, self->field_2c8, Unk_ByValue(Unk_239a418_Ref<void>(p0->field_a18)));
        }
        if (Unk_7faf80(self->field_150, self->field_88->field_3a5, 3)) {
            Unk_7c6f10(self, self->field_338, Unk_ByValue(Unk_239a418_Ref<void>(p0->field_a20)));
        }
    } else {
        s32 v0 = *p1_;
        if (v0 <= 4) {
            if (Unk_7faf80(self->field_150, p0->field_3a5, static_cast<u8>(v0))) {
                Unk_7c7440(self, static_cast<u8>(*p1_));
            }
            ++*p1_;
            return false;
        }
    }
    return true;
}
