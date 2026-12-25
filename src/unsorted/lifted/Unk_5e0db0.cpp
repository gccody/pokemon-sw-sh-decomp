// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17876e0_Info;
struct Unk_1787ac0_Buffer;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Texture;
struct Unk_1788980_Region;
struct Unk_17e9010_Result;
struct Unk_5f8bc0_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
inline f32 Unk_FromBits(u32 bits) {
    union {
        u32 bits;
        f32 value;
    } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union {
        u64 bits;
        f64 value;
    } u = {bits};
    return u.value;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5e0db0_Self_8;
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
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
    Unk_5e0db0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xe8];
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_8, 0x8);
struct Unk_239a2f0;
struct Unk_5e0db0_Arg1;
struct Unk_239a1f8 : Unk_239bd80 {
    ~Unk_239a1f8();
    Unk_239a1f8(void*, void*);
    u32 field_140;
    u8 _144[0x4];
    Unk_239a2f0* field_148;
    Unk_5e0db0_Arg1* field_150;
    u32 field_158;
    u8 _15c[0x8];
    u8 field_164[0x10];
    u32 field_174;
    void* field_178;
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    bool field_190;
    u8 _191[0xb];
    u8 field_19c[0xc];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_1a8, 0x1a8);
struct Unk_5e0db0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a2f0* vf2(u64, u64);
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
struct Unk_239a2f0 {
    Unk_239a2f0(u32, void*);
    u64 _0[0x1];
    Unk_5e0db0_Self_8* field_8;
    Unk_239a2f0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_48, 0x48);
struct Unk_5e0db0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0db0_Arg1 {
    u32 _0[0x163];
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_5e0db0_Arg1, field_58c, 0x58c);
struct Unk_5e1470_Self_148 {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_5e1470_Self_148, field_138, 0x138);
struct Unk_5e1470_Self {
    u64 _0[0x29];
    Unk_5e1470_Self_148* field_148;
    void* field_150;
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_5e1470_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5e1470_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5e1470_Self, field_158, 0x158);
struct Unk_5e1dc0_Local90 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u32 field_1c;
    u8 _20[0x8];
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_28, 0x28);
struct Unk_5e1dc0_Self_60;
struct Unk_5e1dc0_Self_160;
struct Unk_5e1dc0_Self {
    u64 _0[0xc];
    Unk_5e1dc0_Self_60* field_60;
    u8 _68[0xe0];
    void* field_148;
    void* field_150;
    u8 _158[0x8];
    Unk_5e1dc0_Self_160* field_160;
    Unk_5e1dc0_Self_160* field_168;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_168, 0x168);
struct Unk_5e1dc0_Self_160 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_10, 0x10);
struct Unk_5e1dc0_Self_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_60, field_58, 0x58);
extern u32 Unk_2771620;
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
u32 Unk_5f8cc0(void*);
u32 Unk_5f8c10(const Unk_5f8bc0_Self*, u32);
u32 Unk_5f8c90(const Unk_5f8bc0_Self*, u32);
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
u32 Unk_5f8c40(const Unk_5f8bc0_Self*);
void Unk_5f7320(u64, u64);
void* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
void Unk_17876e0(Unk_17876e0_Info*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_17892a0(Unk_1787d90_CommandBuffer*, s32);
void* Unk_5f3260(u64);
void Unk_1788b60(Unk_1787d90_CommandBuffer*,
                 const Unk_1787ac0_Buffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_1788980_Region*);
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
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}

// 0x71005e0db0
Unk_239a1f8::Unk_239a1f8(void* a0, void* a1) : Unk_239bd80(false) {
    Unk_5e0db0_Arg1* p1_ = static_cast<Unk_5e0db0_Arg1*>(a0);
    field_148 = nullptr;
    field_150 = nullptr;
    memset(field_164, 0, 0x10);
    field_174 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x15c) = 0;
    field_178 = Unk_2771620_Current();
    field_180 = 0;
    void* p0 = field_19c;
    field_188 = 0;
    field_190 = false;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p0), static_cast<nn::os::EventClearMode>(1),
               false);
    field_1a8 = 0;
    u32 r0 = Unk_5f8cc0(p1_);
    field_158 = r0;
    if (r0 == 0x1407 ? a1 != nullptr : a1 != nullptr && r0 == 0x1307) {
        Unk_5e0db0_Self_8* p1 = field_8;
        field_150 = p1_;
        u32 r1 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(p1_), 1);
        u32 r2 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(field_150), 1);
        u32 v0 = field_150->field_58c;
        u32 v1 = r2 * r1 * v0;
        Unk_239a2f0* r3;
        {
            Unk_2771620_Scope s0(p1);
            r3 = p1->vf2(0x140, 8);
            if (r3 == nullptr) {
                p1->vf23();
            }
            new (r3) Unk_239a2f0(v1, a1);
            r3->field_8 = p1;
            r3->field_10 = r3;
            r3->field_18 = 0x140;
            r3->field_20 = 8;
        }
        if (r3 != nullptr) {
            reinterpret_cast<Unk_5e0db0_Self_148_48*>(&r3->field_48)->vf2();
        }
        Unk_239a2f0* p2 = field_148;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_5e0db0_Self_148_48*>(&p2->field_48)->vf3();
            field_148 = nullptr;
        }
        field_148 = r3;
        field_140 = 0xa;
    }
}

// 0x71005e1470
f32 Unk_5e1470(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_5e1470_Self* self = static_cast<Unk_5e1470_Self*>(a0);
    u32 v0 = a1 + Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(self->field_150)) * a2;
    u32 v1 = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(self->field_150)) * a3;
    u32 v2 = v0 + v1 * Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(self->field_150));
    Unk_5e1470_Self_148* p0 = self->field_148;
    s32 v3 = Unk_2777120;
    p0->field_138 = v3;
    Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(p0));
    void* r0 =
        Unk_5f7110_call(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p0) + v3) + 0x58);
    u32 v4 = self->field_158;
    u32 v5 = static_cast<u32*>(r0)[static_cast<s32>(v2)];
    u32 v6;
    if (v4 == 0x1307) {
        v6 = Unk_Bits(static_cast<f32>(v5 >> 8) / 16777215.0f);
    } else {
        v6 = v5;
    }
    f32 v7 = Unk_FromBits(v6);
    f32 v8 = v7 + v7 + -1.0f;
    Unk_5f7120_call(reinterpret_cast<u64>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p0) + v3) + 0x58));
    return v8;
}

// 0x71005e1dc0
void Unk_5e1dc0(void* a0) {
    Unk_5e1dc0_Self* self = static_cast<Unk_5e1dc0_Self*>(a0);
    Unk_5e1dc0_Local90 l0;
    Unk_5e1dc0_Self_60* p0 = self->field_60;
    void* p1 = self->field_148;
    s32 v0 = Unk_Get(Unk_2777120);
    memset(&l0.field_18, 0, 0x18);
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    Unk_17876e0(reinterpret_cast<Unk_17876e0_Info*>(&l0));
    s32 v1 = Unk_2777120;
    void* p2 = p0->field_58;
    Unk_1789270(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p2) + v1),
        0x123);
    s32 v2 = Unk_2777120;
    void* p3 = p0->field_58;
    Unk_17892a0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p3) + v2),
        0x123);
    Unk_5e1dc0_Self_160* p4 = self->field_160;
    Unk_5e1dc0_Self_160* p5 = self->field_168;
    Unk_5e1dc0_Self_160* p6 = p4;
    while (p6 != p5) {
        void* p7 = self->field_150;
        u32 v3 = p6->field_0;
        u32 v4 = p6->field_4;
        u32 v5 = v3 + Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p7)) * v4;
        void* p8 = self->field_150;
        u32 v6 = p6->field_10;
        u32 v7 = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p8)) * v6;
        void* p9 = self->field_150;
        l0.field_0 = v5 + v7 * Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p9)) << 2;
        u32 v8 = p6->field_0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xc) = v8;
        u32 v9 = p6->field_4;
        l0.field_10 = v9;
        u32 v10 = p6->field_8;
        l0.field_18 = v10;
        u32 v11 = p6->field_c;
        l0.field_1c = v11;
        u32 v12 = p6->field_10;
        l0.field_28 = v12;
        void* p10 = self->field_150;
        void* r0 = Unk_5f3260(reinterpret_cast<u64>(p10));
        s32 v13 = Unk_2777120;
        void* p11 = p0->field_58;
        Unk_1788b60(reinterpret_cast<Unk_1787d90_CommandBuffer*>(
                        static_cast<Unk_Stride<0x170>*>(p11) + v13),
                    reinterpret_cast<const Unk_1787ac0_Buffer*>(
                        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x70>*>(p1) + v0) + 0x58),
                    static_cast<const Unk_17887f0_Texture*>(r0),
                    reinterpret_cast<const Unk_1788980_Region*>(&l0));
        p6 = p6 + 1;
    }
    s32 v14 = Unk_2777120;
    void* p12 = p0->field_58;
    Unk_1789270(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p12) + v14),
        0x123);
    s32 v15 = Unk_2777120;
    void* p13 = p0->field_58;
    Unk_17892a0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p13) + v15),
        0x123);
}
