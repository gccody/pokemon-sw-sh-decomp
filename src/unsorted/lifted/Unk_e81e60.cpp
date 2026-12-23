// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_7670a0;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e81e60_Self_a8;
struct Unk_e81e60_Local68 {
    Unk_e81e60_Local68() {}
    Unk_e81e60_Local68(const Unk_e81e60_Local68&);
    Unk_e81e60_Self_a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Local68, field_0, 0x0);
struct Unk_e81e60_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e81e60_Self_10;
struct Unk_e81e60_Self_2b8;
struct Unk_e81e60_Self_3c8;
struct Unk_e81e60_Self_3e8;
struct Unk_e81e60_Self_408;
struct Unk_2443150;
struct Unk_e81e60_Self_430;
struct Unk_e81e60_Self_438;
struct Unk_e81e60_Self_440;
struct Unk_e81e60_Self {
    u64 _0[0x2];
    Unk_e81e60_Self_10* field_10;
    u8 _18[0x10];
    u8 field_28[0x18];
    u64 field_40;
    u8 _48[0x10];
    u8 field_58[0x18];
    u64 field_70;
    u8 _78[0x14];
    u32 field_8c;
    u32 field_90;
    u8 field_94;
    u8 field_95;
    u8 field_96;
    u8 _97[0x1];
    u32 field_98;
    u32 field_9c;
    u8 field_a0[0x8];
    Unk_e81e60_Self_a8* field_a8;
    u64 field_b0;
    u8 _b8[0x78];
    u64 field_130;
    u8 _138[0x178];
    u8 field_2b0[0x8];
    Unk_e81e60_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x78];
    u64 field_340;
    u8 _348[0x80];
    Unk_e81e60_Self_3c8* field_3c8;
    Unk_e81e60_Self_10* field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    Unk_e81e60_Self_3e8* field_3e8;
    Unk_e81e60_Self_10* field_3f0;
    u64 field_3f8;
    u64 field_400;
    Unk_e81e60_Self_408* field_408;
    Unk_e81e60_Self_10* field_410;
    u64 field_418;
    u64 field_420;
    Unk_2443150* field_428;
    Unk_e81e60_Self_430* field_430;
    Unk_e81e60_Self_438* field_438;
    Unk_e81e60_Self_440* field_440;
    u8 _448[0x49];
    u8 field_491;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_491, 0x491);
struct Unk_e81e60_Local68_ {
    Unk_e81e60_Local68_() {}
    Unk_e81e60_Local68_(const Unk_e81e60_Local68_&);
    Unk_e81e60_Self_2b8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Local68_, field_0, 0x0);
struct Unk_e81e60_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2443000 {
    Unk_2443000();
    u32 _0[0xf1];
    u32 field_3c4;
    bool field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_2443000, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_2443000, field_3c8, 0x3c8);
struct Unk_e81e60_Self_3c8 {
    virtual void vf0();
    u8 _8[0x3d8];
};
struct Unk_e81e60_Self_438 {
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_e81e60_Self_438* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_48, 0x48);
struct Unk_e81e60_Self_438_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e81e60_Self_430 {
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_e81e60_Self_430* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_48, 0x48);
struct Unk_e81e60_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e81e60_Self_440 {
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_e81e60_Self_440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_48, 0x48);
struct Unk_e81e60_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e81e60_Self_3e8 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_e81e60_Self_408 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_e81e60_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e81e60_Self_3c8* vf2(u64, u32);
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
struct Unk_2443150 {
    Unk_2443150(void*, u32);
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_2443150* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2443150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2443150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2443150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2443150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2443150, field_48, 0x48);
struct Unk_e81e60_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e81e60_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_a8, field_48, 0x48);
struct Unk_e81e60_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_2b8, field_48, 0x48);
struct Unk_2443060 {
    virtual ~Unk_2443060();
    virtual void vf2();
    virtual void vf3();
    Unk_2443060() {}
};
struct Unk_2443030 {
    virtual ~Unk_2443030();
    virtual void vf2();
    virtual void vf3();
    Unk_2443030() {}
};
struct Unk_2443090 {
    virtual ~Unk_2443090();
    virtual void vf2();
    virtual void vf3();
    Unk_2443090() {}
};
struct Unk_e83b30_Local98 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_e83b30_Local98, field_0, 0x0);
struct Unk_e83b30_Self {
    u64 _0[0x36];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e83b30_Self, field_1b0, 0x1b0);
extern u32 Unk_2771620;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_e81e60_Local68 Unk_c4a100(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
Unk_e81e60_Local68_ Unk_e84900(void*, u32, void*, u32, u64, u64);
extern "C" void* memset(void*, int, unsigned long);
void Unk_14d6130(void*, u64);
void Unk_14d6570(void*, bool);
void Unk_14d5790(void*, u64);
void Unk_14d5850(void*, bool);
void Unk_14a99d0(void*, u64);
void Unk_14a9a90(void*, bool);
void Unk_14bd660(void*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba738;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_7670a0_call(const Unk_7670a0*);
bool Unk_14ab2b0(u64, u64);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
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

// 0x7100e81e60
void Unk_e81e60(void* a0) {
    Unk_e81e60_Self* self = static_cast<Unk_e81e60_Self*>(a0);
    if (self->field_40 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e81e60_Self_10* p0 = self->field_10;
    void* p1 = self->field_28;
    Unk_e81e60_Self_a8* p3;
    {
        Unk_e81e60_Local68 l0 = Unk_c4a100(Unk_24ba738, 1, p1, 0, reinterpret_cast<u64>(p0), 0);
        Unk_e81e60_Self_a8* p2 = self->field_a8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_a8_48*>(&p2->field_48)->vf3();
            self->field_a8 = nullptr;
        }
        p3 = l0.field_0;
    }
    self->field_a8 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e81e60_Self_a8_48*>(&p3->field_48)->vf2();
        if (self->field_b0 != 0 || self->field_130 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), self->field_a0, true);
        }
        reinterpret_cast<Unk_e81e60_Self_a8_48*>(&p3->field_48)->vf3();
    }
    if (self->field_70 != 0) {
        self->field_491 = 1;
        Unk_e81e60_Local68_ l1 =
            Unk_e84900(Unk_24ba738, 1, self->field_58, 0, reinterpret_cast<u64>(p0), 0);
        Unk_e81e60_Self_2b8* p4 = self->field_2b8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_2b8_48*>(&p4->field_48)->vf3();
            self->field_2b8 = nullptr;
        }
        Unk_e81e60_Self_2b8* p5 = l1.field_0;
        self->field_2b8 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_2b8_48*>(&p5->field_48)->vf2();
            if (self->field_2c0 != 0 || self->field_340 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), self->field_2b0, true);
            }
            reinterpret_cast<Unk_e81e60_Self_2b8_48*>(&p5->field_48)->vf3();
        }
    }
    u32 v0 = self->field_8c;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(v0) * 0x3e0;
        Unk_e81e60_Self_3c8* r0 = p0->vf2(v1, 0x10);
        {
            Unk_2771620_Scope s0(p0);
            u64 v2 = 0;
            do {
                Unk_2443000* p6 =
                    reinterpret_cast<Unk_2443000*>(reinterpret_cast<Unk_Stride<0x3e0>*>(r0) + v2);
                memset(p6, 0, 0x3e0);
                new (p6) Unk_2443000();
                u64 v3 = v2 + 1;
                new (p6) Unk_2443060;
                p6->field_3c4 = 0;
                p6->field_3c8 = 1 != 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) + 0x3cc) = 0x3f8000003f800000;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) + 0x3d4) = 0;
                v2 = v3;
            } while (static_cast<u64>(v0) != v2);
        }
        Unk_e81e60_Self_3c8* p7 = self->field_3c8;
        self->field_3c8 = r0;
        Unk_e81e60_Self_10** p9;
        u64* p10;
        u64* p11;
        if (p7 != nullptr) {
            u64 v4 = self->field_3d8;
            if (v4 >= 0x3e0) {
                Unk_e81e60_Self_3c8* p8 = p7;
                u64 v5 = 0;
                do {
                    p8->vf0();
                    p8 = p8 + 1;
                    v5 = v5 + 1;
                } while (v5 < v4 / 992);
            }
            self->field_3d0->vf3(p7, self->field_3d8, self->field_3e0);
            p9 = &self->field_3d0;
            p10 = &self->field_3d8;
            p11 = &self->field_3e0;
        } else {
            p9 = &self->field_3d0;
            p10 = &self->field_3d8;
            p11 = &self->field_3e0;
        }
        *p9 = p0;
        *p10 = v1;
        *p11 = 0x10;
    }
    if (self->field_94 != 0) {
        Unk_e81e60_Self_438* r1;
        {
            Unk_2771620_Scope s1(p0);
            r1 = reinterpret_cast<Unk_e81e60_Self_438*>(p0->vf2(0x180, static_cast<u32>(0x10)));
            if (r1 == nullptr) {
                p0->vf23();
            }
            Unk_14d6130(r1, reinterpret_cast<u64>(p0));
            r1->field_8 = p0;
            r1->field_10 = r1;
            r1->field_18 = 0x180;
            r1->field_20 = 0x10;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_438_48*>(&r1->field_48)->vf2();
        }
        Unk_e81e60_Self_438* p12 = self->field_438;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_438_48*>(&p12->field_48)->vf3();
            self->field_438 = nullptr;
        }
        self->field_438 = r1;
        Unk_14d6570(r1, false);
    }
    if (self->field_95 != 0) {
        Unk_e81e60_Self_430* r2;
        {
            Unk_2771620_Scope s2(p0);
            r2 = reinterpret_cast<Unk_e81e60_Self_430*>(p0->vf2(0x180, static_cast<u32>(0x10)));
            if (r2 == nullptr) {
                p0->vf23();
            }
            Unk_14d5790(r2, reinterpret_cast<u64>(p0));
            r2->field_8 = p0;
            r2->field_10 = r2;
            r2->field_18 = 0x180;
            r2->field_20 = 0x10;
        }
        if (r2 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_430_48*>(&r2->field_48)->vf2();
        }
        Unk_e81e60_Self_430* p13 = self->field_430;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_430_48*>(&p13->field_48)->vf3();
            self->field_430 = nullptr;
        }
        self->field_430 = r2;
        Unk_14d5850(r2, false);
    }
    if (self->field_96 != 0) {
        Unk_e81e60_Self_440* r3;
        {
            Unk_2771620_Scope s3(p0);
            r3 = reinterpret_cast<Unk_e81e60_Self_440*>(p0->vf2(0x180, static_cast<u32>(0x10)));
            if (r3 == nullptr) {
                p0->vf23();
            }
            Unk_14a99d0(r3, reinterpret_cast<u64>(p0));
            r3->field_8 = p0;
            r3->field_10 = r3;
            r3->field_18 = 0x180;
            r3->field_20 = 0x10;
        }
        if (r3 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_440_48*>(&r3->field_48)->vf2();
        }
        Unk_e81e60_Self_440* p14 = self->field_440;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_e81e60_Self_440_48*>(&p14->field_48)->vf3();
            self->field_440 = nullptr;
        }
        self->field_440 = r3;
        Unk_14a9a90(r3, false);
    }
    u32 v6 = self->field_98;
    if (v6 != 0) {
        u64 v7 = static_cast<u64>(v6) * 0x3d0;
        Unk_e81e60_Self_3e8* r4 = reinterpret_cast<Unk_e81e60_Self_3e8*>(p0->vf2(v7, 0x10));
        {
            Unk_2771620_Scope s4(p0);
            u64 v8 = 0;
            do {
                Unk_2443000* p15 =
                    reinterpret_cast<Unk_2443000*>(reinterpret_cast<Unk_Stride<0x3d0>*>(r4) + v8);
                memset(p15, 0, 0x3d0);
                new (p15) Unk_2443000();
                u64 v9 = v8 + 1;
                new (p15) Unk_2443030;
                v8 = v9;
            } while (static_cast<u64>(v6) != v8);
        }
        Unk_e81e60_Self_3e8* p16 = self->field_3e8;
        self->field_3e8 = r4;
        Unk_e81e60_Self_10** p18;
        u64* p19;
        u64* p20;
        if (p16 != nullptr) {
            u64 v10 = self->field_3f8;
            if (v10 >= 0x3d0) {
                Unk_e81e60_Self_3e8* p17 = p16;
                u64 v11 = 0;
                do {
                    p17->vf0();
                    p17 = p17 + 1;
                    v11 = v11 + 1;
                } while (v11 < v10 / 976);
            }
            self->field_3f0->vf3(p16, self->field_3f8, self->field_400);
            p18 = &self->field_3f0;
            p19 = &self->field_3f8;
            p20 = &self->field_400;
        } else {
            p18 = &self->field_3f0;
            p19 = &self->field_3f8;
            p20 = &self->field_400;
        }
        *p18 = p0;
        *p19 = v7;
        *p20 = 0x10;
    }
    u32 v12 = self->field_9c;
    if (v12 != 0) {
        u64 v13 = static_cast<u64>(v12) * 0x3d0;
        Unk_e81e60_Self_408* r5 = reinterpret_cast<Unk_e81e60_Self_408*>(p0->vf2(v13, 0x10));
        {
            Unk_2771620_Scope s5(p0);
            u64 v14 = 0;
            do {
                Unk_2443000* p21 =
                    reinterpret_cast<Unk_2443000*>(reinterpret_cast<Unk_Stride<0x3d0>*>(r5) + v14);
                memset(p21, 0, 0x3d0);
                new (p21) Unk_2443000();
                u64 v15 = v14 + 1;
                new (p21) Unk_2443090;
                v14 = v15;
            } while (static_cast<u64>(v12) != v14);
        }
        Unk_e81e60_Self_408* p22 = self->field_408;
        self->field_408 = r5;
        Unk_e81e60_Self_10** p24;
        u64* p25;
        u64* p26;
        if (p22 != nullptr) {
            u64 v16 = self->field_418;
            if (v16 >= 0x3d0) {
                Unk_e81e60_Self_408* p23 = p22;
                u64 v17 = 0;
                do {
                    p23->vf0();
                    p23 = p23 + 1;
                    v17 = v17 + 1;
                } while (v17 < v16 / 976);
            }
            self->field_410->vf3(p22, self->field_418, self->field_420);
            p24 = &self->field_410;
            p25 = &self->field_418;
            p26 = &self->field_420;
        } else {
            p24 = &self->field_410;
            p25 = &self->field_418;
            p26 = &self->field_420;
        }
        *p24 = p0;
        *p25 = v13;
        *p26 = 0x10;
    }
    if (self->field_90 == 0) {
        return;
    }
    Unk_2443150* r6;
    {
        Unk_2771620_Scope s6(p0);
        r6 = reinterpret_cast<Unk_2443150*>(p0->vf2(0x1b0, static_cast<u32>(0x10)));
        if (r6 == nullptr) {
            p0->vf23();
        }
        new (r6) Unk_2443150(p0, self->field_90);
        r6->field_8 = p0;
        r6->field_10 = r6;
        r6->field_18 = 0x1b0;
        r6->field_20 = 0x10;
    }
    if (r6 != nullptr) {
        reinterpret_cast<Unk_e81e60_Self_428_48*>(&r6->field_48)->vf2();
    }
    Unk_2443150* p27 = self->field_428;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_e81e60_Self_428_48*>(&p27->field_48)->vf3();
        self->field_428 = nullptr;
    }
    self->field_428 = r6;
    Unk_14bd660(r6, false);
}

// 0x7100e83b30
void Unk_e83b30(void* a0, void* a1, void* a2) {
    Unk_e83b30_Self* self = static_cast<Unk_e83b30_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_e83b30_Local98 l0;
    memset(&l0, 0, 0x64);
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "switch");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "switch");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v0;
    u32 r0 = Unk_7670a0_call(static_cast<const Unk_7670a0*>(a2));
    f32 v1 = r0 == 0 ? 0.0f : r0 == 1 ? 1.0f : 2.0f;
    if (self->field_1b0 == 0) {
        return;
    }
    if (Unk_14ab2b0(self->field_1b0, reinterpret_cast<u64>(&l0))) {
        u64 v2 = self->field_1b0;
        if (v2 == 0) {
            return;
        }
        Unk_14ab0c0(v2, reinterpret_cast<u64>(&l0));
    }
    Unk_14ab440(self->field_1b0, reinterpret_cast<u64>(&l0), v1);
}
