// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_23e8ee0_View;
struct Unk_e574d0_Args;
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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_236d378, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_236d378, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d378, field_58, 0x58);
struct Unk_23e8ee0;
struct Unk_23f2308 : Unk_236d378 {
    void vf0();
    Unk_23f2308();
    bool field_60;
    u8 _61[0x7];
    u64 field_68;
    u64 field_70;
    bool field_78;
    u8 _79[0x7];
    u64 field_80;
    u64 field_88;
    bool field_90;
    u8 _91[0x7];
    u64 field_98;
    u64 field_a0;
    bool field_a8;
    u8 _a9[0x7];
    u64 field_b0;
    u64 field_b8;
    bool field_c0;
    u8 _c1[0x7];
    u64 field_c8;
    u64 field_d0;
    bool field_d8;
    u8 _d9[0x7];
    u64 field_e0;
    u64 field_e8;
    bool field_f0;
    u8 _f1[0x7];
    u64 field_f8;
    u64 field_100;
    bool field_108;
    u8 _109[0x7];
    u64 field_110;
    u64 field_118;
    bool field_120;
    u8 _121[0x7];
    u64 field_128;
    u64 field_130;
    bool field_138;
    u8 _139[0x7];
    u64 field_140;
    u64 field_148;
    bool field_150;
    u8 _151[0x7];
    u64 field_158;
    u64 field_160;
    bool field_168;
    u8 _169[0x7];
    u64 field_170;
    u64 field_178;
    Unk_23e8ee0* field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_23f2308, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_188, 0x188);
struct Unk_e57220_Self_180_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8ee0* vf2(u64, u64);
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
struct Unk_23e8ee0 {
    Unk_23e8ee0(void*);
    u64 _0[0x1];
    Unk_e57220_Self_180_8* field_8;
    Unk_23e8ee0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_48, 0x48);
struct Unk_e57220_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e57220_Local68_18;
struct Unk_e57220_Local68 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_e57220_Local68_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e57220_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e57220_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e57220_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e57220_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e57220_Local68, field_20, 0x20);
struct Unk_e57220_Local68_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e06c8_Data_0 {
    u64 _0[0x1];
    Unk_e57220_Self_180_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_8, 0x8);
struct Unk_e57220_Local68_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e57220_Local68_18, field_48, 0x48);
extern u32 Unk_2771620;
u64 Unk_e574d0(Unk_23e8ee0_View*, const Unk_e574d0_Args&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27e06c8_Data_0* Unk_27e06c8;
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
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    void* p0 = Unk_2771620_Top();
    field_58 = 0;
    field_8 = p0;
}

// 0x7100e57220
Unk_23f2308::Unk_23f2308() : Unk_236d378() {
    field_160 = 0;
    field_158 = 0;
    field_148 = 0;
    field_140 = 0;
    field_130 = 0;
    field_128 = 0;
    field_118 = 0;
    field_110 = 0;
    field_100 = 0;
    field_f8 = 0;
    field_e8 = 0;
    field_e0 = 0;
    field_d0 = 0;
    field_c8 = 0;
    field_b8 = 0;
    field_b0 = 0;
    field_a0 = 0;
    field_98 = 0;
    field_88 = 0;
    field_80 = 0;
    field_70 = 0;
    field_68 = 0;
    field_50 = 0;
    field_48 = 0xcbf29ce484222645;
    field_170 = 0;
    field_180 = nullptr;
    field_188 = 0;
    Unk_e57220_Self_180_8* p1 = Unk_27e06c8->field_8;
    Unk_23e8ee0* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x98, 8);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23e8ee0(p1);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x98;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e57220_Self_180_48*>(&r0->field_48)->vf2();
    }
    Unk_23e8ee0* p2 = field_180;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e57220_Self_180_48*>(&p2->field_48)->vf3();
        field_180 = nullptr;
    }
    field_180 = r0;
    Unk_e57220_Local68 l0;
    l0.field_8 = "bin/field/effect/particle/ef_env_wr0101/ef_env_wr0101_nesuto_nml.ptcl";
    l0.field_0 = 0x51f0e8b9d017ce84;
    l0.field_18 = nullptr;
    l0.field_20 = 0xcbf29ce484222645;
    l0.field_10 = 0x45;
    field_170 = Unk_e574d0(reinterpret_cast<Unk_23e8ee0_View*>(r0),
                           *reinterpret_cast<Unk_e574d0_Args*>(&l0));
    l0.field_0 = 0xef85a7d037a499e9;
    Unk_e57220_Local68_18* p3 = l0.field_18;
    l0.field_8 = "bin/field/effect/particle/ef_env_wr0101/ef_env_wr0101_nesuto_rare.ptcl";
    l0.field_10 = 0x46;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e57220_Local68_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_18 = nullptr;
    field_178 = Unk_e574d0(reinterpret_cast<Unk_23e8ee0_View*>(field_180),
                           *reinterpret_cast<Unk_e574d0_Args*>(&l0));
    field_50 = 0xcbf29ce484222645;
    field_58 = 0xcbf29ce484222645;
    field_60 = false;
    field_78 = false;
    field_90 = false;
    field_a8 = false;
    field_c0 = false;
    field_d8 = false;
    field_f0 = false;
    field_108 = false;
    field_120 = false;
    field_138 = false;
    field_150 = false;
    field_168 = false;
    field_68 = 0xcbf29ce484222645;
    field_70 = 0xcbf29ce484222645;
    field_80 = 0xcbf29ce484222645;
    field_88 = 0xcbf29ce484222645;
    field_98 = 0xcbf29ce484222645;
    field_a0 = 0xcbf29ce484222645;
    field_b0 = 0xcbf29ce484222645;
    field_b8 = 0xcbf29ce484222645;
    field_c8 = 0xcbf29ce484222645;
    field_d0 = 0xcbf29ce484222645;
    field_e0 = 0xcbf29ce484222645;
    field_e8 = 0xcbf29ce484222645;
    field_f8 = 0xcbf29ce484222645;
    field_100 = 0xcbf29ce484222645;
    field_110 = 0xcbf29ce484222645;
    field_118 = 0xcbf29ce484222645;
    field_128 = 0xcbf29ce484222645;
    field_130 = 0xcbf29ce484222645;
    field_140 = 0xcbf29ce484222645;
    field_148 = 0xcbf29ce484222645;
    field_158 = 0xcbf29ce484222645;
    field_160 = 0xcbf29ce484222645;
    Unk_e57220_Local68_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e57220_Local68_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
}
