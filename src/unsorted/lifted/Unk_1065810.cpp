// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_10783c0;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
struct Unk_1065810_S1 {
    u32 field_0;
    u8 _4[0xc];
    u8 field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0x7];
    u64 field_20;
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x3];
    u64 field_50;
    u64 field_58;
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x3];
    u8 field_94;
    u8 _95[0x3];
    bool field_98;
    u8 _99[0x1f];
    u64 field_b8;
    struct {
        u8 _c0[0x1d];
    };
    u8 _dd[0x3];
    bool field_e0;
    u8 _e1[0xaf];
    bool field_190;
    u8 _191[0x4f];
    bool field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 _1e8[0x28];
    };
    struct {
        u8 _210[0x24];
    };
};
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1065810_S1, field_1e0, 0x1e0);
struct Unk_1065810_S0 {
    u32 field_0;
    u8 _4[0xc];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0x7];
    u64 field_20;
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x3];
    u64 field_50;
    u64 field_58;
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x3];
    u8 field_94;
    u8 _95[0x3];
    u8 field_98;
    u8 _99[0x1f];
    u64 field_b8;
    struct {
        u8 _c0[0x1d];
    };
    u8 _dd[0x3];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 _1e8[0x28];
    };
    struct {
        u8 _210[0x24];
    };
};
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1065810_S0, field_1e0, 0x1e0);
struct Unk_1067320_Arg3 {
    u32 field_0;
    u8 _4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x4f];
    bool field_e0;
    u8 _e1[0xf];
    u8 field_f0[0xa0];
    bool field_190;
    u8 _191[0x3];
    u8 field_194[0x4c];
    bool field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 field_1e8[0x28];
    };
    bool field_210;
    u8 _211[0x7];
    bool field_218;
    u8 _219[0x7];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1067320_Arg3, field_220, 0x220);
struct Unk_1067320_Self_0 {
    u64 _0[0x18];
    u8 field_c0;
    u8 _c1[0xf];
    u8 field_d0[0xa0];
    u8 field_170;
    u8 _171[0x3];
    u8 field_174[0x4c];
    u8 field_1c0;
    u8 _1c1[0x7];
    struct {
        u8 field_1c8[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_1067320_Self_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1067320_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1067320_Self_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1067320_Self_0, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_1067320_Self_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1067320_Self_0, field_1c8, 0x1c8);
struct Unk_1067320_Self {
    Unk_1067320_Self_0* field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1067320_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1067320_Self, field_8, 0x8);
struct Unk_106ade0_Arg3 {
    u32 field_0;
    u8 _4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x4f];
    bool field_e0;
    u8 _e1[0xf];
    u8 field_f0[0xa0];
    bool field_190;
    u8 _191[0x3];
    u8 field_194[0x4c];
    bool field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 field_1e8[0x28];
    };
    bool field_210;
    u8 _211[0x7];
    bool field_218;
    u8 _219[0x7];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_106ade0_Arg3, field_220, 0x220);
struct Unk_106ade0_Self_0 {
    u64 _0[0x1a];
    u8 field_d0;
    u8 _d1[0xf];
    u8 field_e0[0xa0];
    u8 field_180;
    u8 _181[0x3];
    u8 field_184[0x4c];
    u8 field_1d0;
    u8 _1d1[0x7];
    struct {
        u8 field_1d8[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_106ade0_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Self_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_106ade0_Self_0, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_106ade0_Self_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Self_0, field_1d8, 0x1d8);
struct Unk_106ade0_Self {
    Unk_106ade0_Self_0* field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_106ade0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106ade0_Self, field_8, 0x8);
extern u32 Unk_2771620;
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_10783c0_Parts;
struct Unk_1066860_Parts;
void Unk_1066ef0(Unk_10783c0_Parts*, const Unk_1066860_Parts&);
void Unk_10783c0_call(Unk_10783c0*);
void Unk_106a930(Unk_10783c0_Parts*, const Unk_10783c0_Parts&);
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

// 0x7101065810
u64 Unk_1065810(void* a0, u64 a1, u64 a2, u64 a3) {
    u64* self = static_cast<u64*>(a0);
    if (a1 != a2) {
        u64 v0 = 0;
        Unk_1065810_S0* p0;
        do {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(*self));
                p0 = reinterpret_cast<Unk_1065810_S0*>(
                    static_cast<u8*>(reinterpret_cast<void*>(a1)) + v0);
                Unk_1065810_S1* p1 = reinterpret_cast<Unk_1065810_S1*>(
                    static_cast<u8*>(reinterpret_cast<void*>(a3)) + v0);
                p1->field_0 = p0->field_0;
                p1->field_10 = 0;
                p1->field_10 = p0->field_10;
                p1->field_18 = false;
                if (p0->field_18 != 0) {
                    p1->field_20 = p0->field_20;
                    p1->field_18 = 1 != 0;
                }
                p1->field_28 = false;
                if (p0->field_28 != 0) {
                    new (reinterpret_cast<u8*>(p1) + 0x2a)
                        Unk_Block<0x20>(*reinterpret_cast<const Unk_Block<0x20>*>(
                            reinterpret_cast<u8*>(p0) + 0x2a));
                    p1->field_28 = 1 != 0;
                }
                p1->field_4c = false;
                if (p0->field_4c != 0) {
                    u64 v1 = p0->field_50;
                    u64 v2 = p0->field_58;
                    p1->field_4c = 1 != 0;
                    p1->field_50 = v1;
                    p1->field_58 = v2;
                }
                p1->field_60 = false;
                if (p0->field_60 != 0) {
                    new (reinterpret_cast<u8*>(p1) + 0x64)
                        Unk_Block<0x2c>(*reinterpret_cast<const Unk_Block<0x2c>*>(
                            reinterpret_cast<u8*>(p0) + 0x64));
                    p1->field_60 = 1 != 0;
                }
                p1->field_90 = false;
                if (p0->field_90 != 0) {
                    p1->field_94 = p0->field_94;
                    p1->field_98 = false;
                    if (p0->field_98 != 0) {
                        new (reinterpret_cast<u8*>(p1) + 0x9c)
                            Unk_Block<0x1c>(*reinterpret_cast<const Unk_Block<0x1c>*>(
                                reinterpret_cast<u8*>(p0) + 0x9c));
                        p1->field_98 = 1 != 0;
                    }
                    p1->field_b8 = p0->field_b8;
                    new (reinterpret_cast<u8*>(p1) + 0xc0)
                        Unk_Block1<0x1d>(*reinterpret_cast<const Unk_Block1<0x1d>*>(
                            reinterpret_cast<u8*>(p0) + 0xc0));
                    p1->field_90 = 1 != 0;
                }
                p1->field_e0 = false;
                if (p0->field_e0 != 0) {
                    memcpy(reinterpret_cast<u8*>(p1) + 0xf0,
                           reinterpret_cast<const void*>(reinterpret_cast<u8*>(p0) + 0xf0), 0xa0);
                    p1->field_e0 = 1 != 0;
                }
                p1->field_190 = false;
                if (p0->field_190 != 0) {
                    new (reinterpret_cast<u8*>(p1) + 0x194)
                        Unk_Block<0x4c>(*reinterpret_cast<const Unk_Block<0x4c>*>(
                            reinterpret_cast<u8*>(p0) + 0x194));
                    p1->field_190 = 1 != 0;
                }
                p1->field_1e0 = false;
                if (p0->field_1e0 != 0) {
                    new (reinterpret_cast<u8*>(p1) + 0x1e8)
                        Unk_Block<0x28>(*reinterpret_cast<const Unk_Block<0x28>*>(
                            reinterpret_cast<u8*>(p0) + 0x1e8));
                    p1->field_1e0 = 1 != 0;
                }
                new (reinterpret_cast<u8*>(p1) + 0x210) Unk_Block<0x24>(
                    *reinterpret_cast<const Unk_Block<0x24>*>(reinterpret_cast<u8*>(p0) + 0x210));
            }
            v0 = v0 + 0x240;
        } while (reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + 0x240) != a2);
        u64 v3 = a3 + v0;
        return v3;
    }
    return a3;
}

// 0x7101067320
void Unk_1067320(void* a0, void* a1, void*, void* a3, u64) {
    Unk_1067320_Self* self = static_cast<Unk_1067320_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1067320_Arg3* p3_ = static_cast<Unk_1067320_Arg3*>(a3);
    Unk_1067320_Self_0* p0 = self->field_0;
    u32* p1 = self->field_8;
    Unk_2771620_Scope s0(reinterpret_cast<void*>(*p1_));
    p3_->field_0 = *p1;
    void* p2 = &p3_->field_10;
    p3_->field_10 = false;
    p3_->field_18 = false;
    p3_->field_28 = false;
    p3_->field_4c = false;
    p3_->field_60 = false;
    p3_->field_90 = false;
    p3_->field_e0 = false;
    p3_->field_190 = false;
    p3_->field_1e0 = false;
    p3_->field_210 = false;
    p3_->field_218 = false;
    memset(p3_->field_220, 0, 0x14);
    if (p0->field_1c0 != 0) {
        new (p3_->field_1e8)
            Unk_Block<0x28>(*reinterpret_cast<const Unk_Block<0x28>*>(p0->field_1c8));
        p3_->field_1e0 = true;
    }
    if (p0->field_170 != 0) {
        new (p3_->field_194)
            Unk_Block<0x4c>(*reinterpret_cast<const Unk_Block<0x4c>*>(p0->field_174));
        p3_->field_190 = true;
    }
    if (p0->field_c0 != 0) {
        memcpy(p3_->field_f0, reinterpret_cast<const void*>(p0->field_d0), 0xa0);
        p3_->field_e0 = true;
    }
    Unk_1066ef0(static_cast<Unk_10783c0_Parts*>(static_cast<void*>(p2)),
                *static_cast<const Unk_1066860_Parts*>(static_cast<const void*>(p0)));
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(p3_));
}

// 0x710106ade0
void Unk_106ade0(void* a0, void* a1, void*, void* a3, u64) {
    Unk_106ade0_Self* self = static_cast<Unk_106ade0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_106ade0_Arg3* p3_ = static_cast<Unk_106ade0_Arg3*>(a3);
    Unk_106ade0_Self_0* p0 = self->field_0;
    u32* p1 = self->field_8;
    Unk_2771620_Scope s0(reinterpret_cast<void*>(*p1_));
    p3_->field_0 = *p1;
    void* p2 = &p3_->field_10;
    p3_->field_10 = false;
    p3_->field_18 = false;
    p3_->field_28 = false;
    p3_->field_4c = false;
    p3_->field_60 = false;
    p3_->field_90 = false;
    p3_->field_e0 = false;
    p3_->field_190 = false;
    p3_->field_1e0 = false;
    p3_->field_210 = false;
    p3_->field_218 = false;
    memset(p3_->field_220, 0, 0x14);
    if (p0->field_1d0 != 0) {
        new (p3_->field_1e8)
            Unk_Block<0x28>(*reinterpret_cast<const Unk_Block<0x28>*>(p0->field_1d8));
        p3_->field_1e0 = true;
    }
    if (p0->field_180 != 0) {
        new (p3_->field_194)
            Unk_Block<0x4c>(*reinterpret_cast<const Unk_Block<0x4c>*>(p0->field_184));
        p3_->field_190 = true;
    }
    if (p0->field_d0 != 0) {
        memcpy(p3_->field_f0, reinterpret_cast<const void*>(p0->field_e0), 0xa0);
        p3_->field_e0 = true;
    }
    Unk_106a930(static_cast<Unk_10783c0_Parts*>(static_cast<void*>(p2)),
                *static_cast<const Unk_10783c0_Parts*>(static_cast<const void*>(p0)));
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(p3_));
}
