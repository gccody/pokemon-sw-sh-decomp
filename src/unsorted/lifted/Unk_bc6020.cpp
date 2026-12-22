// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470;
struct Unk_6323a0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_bc6020_Local38_0;
struct Unk_bc6020_Locald0 {
    Unk_bc6020_Local38_0* field_0;
    u8 _8[0x88];
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Locald0, field_0, 0x0);
struct Unk_bc6020_Local38_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_bc6020_Local38_0_58, field_60, 0x60);
struct Unk_bc6020_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x8];
    Unk_bc6020_Local38_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc6020_Local38_0, field_58, 0x58);
struct Unk_239e300;
struct Unk_bc6020_Self_2b8 {
    u64 _0[0x30];
    void* field_180;
    u8 _188[0x8];
    void* field_190;
    u8 _198[0x20];
    Unk_239e300* field_1b8;
    u8 _1c0[0x100];
    Unk_bc6020_Local38_0* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Self_2b8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_bc6020_Self_2b8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bc6020_Self_2b8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_bc6020_Self_2b8, field_2c0, 0x2c0);
struct Unk_bc6020_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc6020_Locald0_;
struct Unk_239e300 {
    Unk_bc6020_Locald0_ Unk_637e80() const;
};
struct Unk_bc6020_Locald0__18;
struct Unk_bc6020_Locald0_ {
    u64 _0[0x3];
    Unk_bc6020_Locald0__18* field_18;
    u8 _20[0x70];
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Locald0_, field_18, 0x18);
struct Unk_bc6020_Locald0__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d9830_Object_88_50 {
    virtual void* vf0();
};
struct Unk_23d9830_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc6020_Locald0__;
struct Unk_5cfad0_Literal {
    Unk_bc6020_Locald0__ Unk_5cfad0() const;
};
struct Unk_bc6020_Locald0___18;
struct Unk_bc6020_Locald0__ {
    u64 _0[0x3];
    Unk_bc6020_Locald0___18* field_18;
    u8 _20[0x70];
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Locald0__, field_18, 0x18);
struct Unk_bc6020_Locald0___18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6032f0_Result {
    u32 _0[0x6b];
    u8 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_6032f0_Result, field_1ac, 0x1ac);
struct Unk_bc6020_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2a8];
    Unk_bc6020_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bc6020_Self, field_2b8, 0x2b8);
struct Unk_23d9830_Object_88;
struct Unk_23d9830_Object_90;
struct Unk_23d9830 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    u32 field_80;
    u8 _84[0x4];
    Unk_23d9830_Object_88* field_88;
    Unk_23d9830_Object_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_90, 0x90);
struct Unk_bc6020_Locald0__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Locald0__18, field_48, 0x48);
struct Unk_23d9830_Object_90 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23d9830_Object_90, field_50, 0x50);
struct Unk_23d9830_Object_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23d9830_Object_88, field_50, 0x50);
struct Unk_bc6020_Locald0___18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc6020_Locald0___18, field_48, 0x48);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_bfb190_Local310 {
    u32 _0[0x2f];
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    u8 _d8[0x1e8];
};
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bfb190_Local310, field_d4, 0xd4);
struct Unk_bfb190_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x298];
    f32 field_348;
    f32 field_34c;
    f32 field_350;
    f32 field_354;
    f32 field_358;
    f32 field_35c;
    f32 field_360;
    f32 field_364;
    f32 field_368;
    f32 field_36c;
    f32 field_370;
    f32 field_374;
    f32 field_378;
    f32 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bfb190_Self_0, field_37c, 0x37c);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
struct Unk_c05b70_Local310 {
    u64 _0[0x9];
    f32 field_48;
    f32 field_4c;
    f32 field_50;
    f32 field_54;
    f32 field_58;
    f32 field_5c;
    f32 field_60;
    u8 _64[0xc];
    f32 field_70;
    f32 field_74;
    f32 field_78;
    f32 field_7c;
    u8 _80[0x240];
};
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c05b70_Local310, field_7c, 0x7c);
struct Unk_c05b70_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x298];
    f32 field_348;
    f32 field_34c;
    f32 field_350;
    f32 field_354;
    f32 field_358;
    f32 field_35c;
    f32 field_360;
    f32 field_364;
    f32 field_368;
    f32 field_36c;
    f32 field_370;
    f32 field_374;
    f32 field_378;
    f32 field_37c;
    f32 field_380;
    f32 field_384;
    f32 field_388;
    f32 field_38c;
    f32 field_390;
    f32 field_394;
    f32 field_398;
    f32 field_39c;
};
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_394, 0x394);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c05b70_Self_0, field_39c, 0x39c);
Unk_bc6020_Locald0 Unk_9a5290(void*);
void Unk_c18300(void*, void*);
void Unk_631990(void*, void*);
void Unk_6323a0_call(const Unk_6323a0*, void*);
Unk_6032f0_Result* Unk_6032f0(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_5cfad0_Literal Unk_239b818;
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ed3290(void*, void*);
extern u64 Unk_23c1e98;

// 0x7100bc6020
u64 Unk_bc6020(void* a0) {
    Unk_bc6020_Self* self = static_cast<Unk_bc6020_Self*>(a0);
    Unk_bc6020_Local38_0* l1;
    Unk_bc6020_Self_2b8* p0;
    Unk_bc6020_Local38_0* p1;
    Unk_bc6020_Local38_0_58* p2;
    Unk_bc6020_Self_2b8* p3;
    Unk_bc6020_Local38_0* p4;
    Unk_bc6020_Local38_0* p5;
    Unk_bc6020_Self_2b8* p6;
    Unk_239e300* p7;
    Unk_bc6020_Local38_0* p8;
    Unk_bc6020_Locald0__18* p9;
    void* p10;
    Unk_23d9830* r0;
    Unk_23d9830* p11;
    u32 v0;
    Unk_23d9830_Object_90* p12;
    void* r1;
    Unk_239a418_Type* r2;
    void* p13;
    void* p14;
    Unk_6032f0_Result* r3;
    Unk_bc6020_Locald0___18* p15;
    void* p16;
    Unk_23d9830* r4;
    Unk_23d9830* p17;
    u32 v1;
    Unk_23d9830_Object_90* p18;
    void* r5;
    Unk_239a418_Type* r6;
    void* p19;
    void* p20;
    Unk_6032f0_Result* r7;
    Unk_bc6020_Locald0___18* p21;
    u64 r8;
    u64 v2;
    Unk_23d9830_Object_88_50* p22;
    void* p23;
    Unk_23d9830_Object_88* p24;
    void* r9;
    Unk_239a418_Type* r10;
    Unk_23d9830_Object_88_50* p25;
    void* p26;
    Unk_23d9830_Object_88* p27;
    void* r11;
    Unk_239a418_Type* r12;
    {
        Unk_bc6020_Locald0 l0 = Unk_9a5290(self->field_8);
        p0 = self->field_2b8;
        p1 = p0->field_2c0;
        if (p1 != nullptr) {
            p2 = p1->field_58;
            if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
                p2->field_60 = 0;
                p1->vf3();
            }
            p0->field_2c0 = nullptr;
        }
        p0->field_2c0 = l0.field_0;
    }
    p3 = self->field_2b8;
    p4 = p3->field_2c0;
    l1 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bc6020_Local38_0_48*>(&p4->field_48)->vf2();
    }
    Unk_c18300(p3, &l1);
    p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bc6020_Local38_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    p6 = self->field_2b8;
    p7 = p6->field_1b8;
    p8 = p6->field_2c0;
    {
        Unk_bc6020_Locald0_ l2 = p7->Unk_637e80();
        Unk_631990(p8, &l2);
        p9 = l2.field_18;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_bc6020_Locald0__18_48*>(&p9->field_48)->vf3();
            l2.field_18 = nullptr;
        }
    }
    p10 = self->field_2b8->field_180;
    if (p10 != nullptr) {
        r0 = Unk_LockAs<Unk_23d9830>(p10).Release();
        if (r0 == nullptr) {
            p11 = nullptr;
        } else {
            p11 = r0;
        }
    } else {
        p11 = nullptr;
    }
    v0 = p11->field_80;
    if (v0 - 2 >= 4 && v0 != 0) {
        if (v0 == 1) {
            p12 = p11->field_90;
            r1 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p12->field_50)->vf0();
            r2 = Unk_239bd80::Unk_GetType();
            if (r1 == nullptr) {
                p13 = nullptr;
            label0:;
                reinterpret_cast<Unk_23d9830_Object_48*>(&p11->field_48)->vf3();
                p14 = p13;
            label1:;
                Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(self->field_2b8->field_2c0),
                                p14);
                {
                    Unk_bc6020_Locald0__ l3 = (&Unk_239b818)->Unk_5cfad0();
                    r3 = Unk_6032f0(p14, &l3);
                    p15 = l3.field_18;
                    if (p15 != nullptr) {
                        reinterpret_cast<Unk_bc6020_Locald0___18_48*>(&p15->field_48)->vf3();
                        l3.field_18 = nullptr;
                    }
                }
                if (r3 == nullptr) {
                    nn::diag::detail::AbortImpl("", "", "", 0);
                }
                r3->field_1ac = 1;
                p16 = self->field_2b8->field_190;
                if (p16 != nullptr) {
                    r4 = Unk_LockAs<Unk_23d9830>(p16).Release();
                    if (r4 == nullptr) {
                        p17 = nullptr;
                    } else {
                        p17 = r4;
                    }
                } else {
                    p17 = nullptr;
                }
                v1 = p17->field_80;
                if (v1 - 2 >= 4 && v1 != 0) {
                    if (v1 == 1) {
                        p18 = p17->field_90;
                        r5 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p18->field_50)->vf0();
                        r6 = Unk_239bd80::Unk_GetType();
                        if (r5 == nullptr) {
                            p19 = nullptr;
                        label2:;
                            reinterpret_cast<Unk_23d9830_Object_48*>(&p17->field_48)->vf3();
                            p20 = p19;
                        label3:;
                            Unk_6323a0_call(
                                reinterpret_cast<const Unk_6323a0*>(self->field_2b8->field_2c0),
                                p20);
                            Unk_bc6020_Locald0__ l4 = (&Unk_239b818)->Unk_5cfad0();
                            r7 = Unk_6032f0(p20, &l4);
                            p21 = l4.field_18;
                            if (p21 != nullptr) {
                                r8 = reinterpret_cast<Unk_bc6020_Locald0___18_48*>(&p21->field_48)
                                         ->vf3();
                                l4.field_18 = nullptr;
                                v2 = r8;
                            } else {
                                v2 = 0;
                            }
                            if (r7 == nullptr) {
                                nn::diag::detail::AbortImpl("", "", "", 0);
                            }
                            r7->field_1ac = 1;
                            return v2;
                        }
                        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r5), r6)) {
                            p22 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p18->field_50);
                            goto label4;
                        }
                        p23 = nullptr;
                    } else {
                        p23 = nullptr;
                    }
                label5:;
                    if (p17 != nullptr) {
                        p19 = p23;
                        goto label2;
                    }
                    p20 = p23;
                    goto label3;
                }
                p24 = p17->field_88;
                r9 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p24->field_50)->vf0();
                r10 = Unk_239bd80::Unk_GetType();
                if (r9 != nullptr) {
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r9), r10)) {
                        p22 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p24->field_50);
                        goto label4;
                    }
                    p23 = nullptr;
                    goto label5;
                }
                p19 = nullptr;
                goto label2;
            label4:;
                p23 = reinterpret_cast<void*>(reinterpret_cast<u64>(p22) - 0x50);
                goto label5;
            }
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                p25 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p12->field_50);
                goto label6;
            }
            p26 = nullptr;
        } else {
            p26 = nullptr;
        }
    label7:;
        if (p11 != nullptr) {
            p13 = p26;
            goto label0;
        }
        p14 = p26;
        goto label1;
    }
    p27 = p11->field_88;
    r11 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p27->field_50)->vf0();
    r12 = Unk_239bd80::Unk_GetType();
    if (r11 != nullptr) {
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r11), r12)) {
            p25 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p27->field_50);
            goto label6;
        }
        p26 = nullptr;
        goto label7;
    }
    p13 = nullptr;
    goto label0;
label6:;
    p26 = reinterpret_cast<void*>(reinterpret_cast<u64>(p25) - 0x50);
    goto label7;
}

// 0x7100bfb190
void Unk_bfb190(void* a0) {
    Unk_bfb190_Self_0** self = static_cast<Unk_bfb190_Self_0**>(a0);
    Unk_bfb190_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f78b8::Unk_GetType();
    void* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p2)) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    void* r2 = Unk_ed32d0(p3);
    Unk_bfb190_Local310 l0;
    memcpy(&l0, static_cast<const void*>(r2), 0x2c0);
    f32 v0 = p0->field_364;
    f32 v1 = p0->field_348;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 < 1) {
            v4 = 1.0f;
        } else {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    l0.field_bc = v0 + (v1 - v0) * r3;
    f32 v6 = p0->field_368;
    f32 v7 = p0->field_34c;
    s32 v8 = p0->field_ac;
    f32 v10;
    if (v8 >= 0) {
        s32 v9 = p0->field_78;
        if (v9 < 1) {
            v10 = 1.0f;
        } else {
            v10 = static_cast<f32>(v8) / static_cast<f32>(v9);
        }
    } else {
        v10 = 0.0f;
    }
    u64 v11 = Unk_23c1e98;
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v11)(v10);
    l0.field_c0 = v6 + (v7 - v6) * r4;
    f32 v12 = p0->field_36c;
    f32 v13 = p0->field_350;
    s32 v14 = p0->field_ac;
    f32 v16;
    if (v14 >= 0) {
        s32 v15 = p0->field_78;
        if (v15 < 1) {
            v16 = 1.0f;
        } else {
            v16 = static_cast<f32>(v14) / static_cast<f32>(v15);
        }
    } else {
        v16 = 0.0f;
    }
    u64 v17 = Unk_23c1e98;
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v17)(v16);
    l0.field_c4 = v12 + (v13 - v12) * r5;
    f32 v18 = p0->field_370;
    f32 v19 = p0->field_354;
    s32 v20 = p0->field_ac;
    f32 v22;
    if (v20 >= 0) {
        s32 v21 = p0->field_78;
        if (v21 < 1) {
            v22 = 1.0f;
        } else {
            v22 = static_cast<f32>(v20) / static_cast<f32>(v21);
        }
    } else {
        v22 = 0.0f;
    }
    u64 v23 = Unk_23c1e98;
    f32 r6 = reinterpret_cast<f32 (*)(f32)>(v23)(v22);
    l0.field_c8 = v18 + (v19 - v18) * r6;
    f32 v24 = p0->field_374;
    f32 v25 = p0->field_358;
    s32 v26 = p0->field_ac;
    f32 v28;
    if (v26 >= 0) {
        s32 v27 = p0->field_78;
        if (v27 < 1) {
            v28 = 1.0f;
        } else {
            v28 = static_cast<f32>(v26) / static_cast<f32>(v27);
        }
    } else {
        v28 = 0.0f;
    }
    u64 v29 = Unk_23c1e98;
    f32 r7 = reinterpret_cast<f32 (*)(f32)>(v29)(v28);
    l0.field_cc = v24 + (v25 - v24) * r7;
    f32 v30 = p0->field_378;
    f32 v31 = p0->field_35c;
    s32 v32 = p0->field_ac;
    f32 v34;
    if (v32 >= 0) {
        s32 v33 = p0->field_78;
        if (v33 < 1) {
            v34 = 1.0f;
        } else {
            v34 = static_cast<f32>(v32) / static_cast<f32>(v33);
        }
    } else {
        v34 = 0.0f;
    }
    u64 v35 = Unk_23c1e98;
    f32 r8 = reinterpret_cast<f32 (*)(f32)>(v35)(v34);
    l0.field_d0 = v30 + (v31 - v30) * r8;
    f32 v36 = p0->field_37c;
    f32 v37 = p0->field_360;
    s32 v38 = p0->field_ac;
    f32 v40;
    if (v38 >= 0) {
        s32 v39 = p0->field_78;
        if (v39 < 1) {
            v40 = 1.0f;
        } else {
            v40 = static_cast<f32>(v38) / static_cast<f32>(v39);
        }
    } else {
        v40 = 0.0f;
    }
    u64 v41 = Unk_23c1e98;
    f32 r9 = reinterpret_cast<f32 (*)(f32)>(v41)(v40);
    l0.field_d4 = v36 + (v37 - v36) * r9;
    Unk_bd74d0_Result* r10 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p4 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r10->field_50);
    void* r11 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f78b8::Unk_GetType();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r11), p5)) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_ed3290(p6, &l0);
}

// 0x7100c05b70
void Unk_c05b70(void* a0) {
    Unk_c05b70_Self_0** self = static_cast<Unk_c05b70_Self_0**>(a0);
    Unk_c05b70_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f78b8::Unk_GetType();
    void* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p2)) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    void* r2 = Unk_ed32d0(p3);
    Unk_c05b70_Local310 l0;
    memcpy(&l0, static_cast<const void*>(r2), 0x2c0);
    f32 v0 = p0->field_374;
    f32 v1 = p0->field_348;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 < 1) {
            v4 = 1.0f;
        } else {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    l0.field_48 = v0 + (v1 - v0) * r3;
    f32 v6 = p0->field_378;
    f32 v7 = p0->field_34c;
    s32 v8 = p0->field_ac;
    f32 v10;
    if (v8 >= 0) {
        s32 v9 = p0->field_78;
        if (v9 < 1) {
            v10 = 1.0f;
        } else {
            v10 = static_cast<f32>(v8) / static_cast<f32>(v9);
        }
    } else {
        v10 = 0.0f;
    }
    u64 v11 = Unk_23c1e98;
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v11)(v10);
    l0.field_58 = v6 + (v7 - v6) * r4;
    f32 v12 = p0->field_37c;
    f32 v13 = p0->field_350;
    s32 v14 = p0->field_ac;
    f32 v16;
    if (v14 >= 0) {
        s32 v15 = p0->field_78;
        if (v15 < 1) {
            v16 = 1.0f;
        } else {
            v16 = static_cast<f32>(v14) / static_cast<f32>(v15);
        }
    } else {
        v16 = 0.0f;
    }
    u64 v17 = Unk_23c1e98;
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v17)(v16);
    l0.field_5c = v12 + (v13 - v12) * r5;
    f32 v18 = p0->field_380;
    f32 v19 = p0->field_354;
    s32 v20 = p0->field_ac;
    f32 v22;
    if (v20 >= 0) {
        s32 v21 = p0->field_78;
        if (v21 < 1) {
            v22 = 1.0f;
        } else {
            v22 = static_cast<f32>(v20) / static_cast<f32>(v21);
        }
    } else {
        v22 = 0.0f;
    }
    u64 v23 = Unk_23c1e98;
    f32 r6 = reinterpret_cast<f32 (*)(f32)>(v23)(v22);
    l0.field_60 = v18 + (v19 - v18) * r6;
    f32 v24 = p0->field_384;
    f32 v25 = p0->field_358;
    s32 v26 = p0->field_ac;
    f32 v28;
    if (v26 >= 0) {
        s32 v27 = p0->field_78;
        if (v27 < 1) {
            v28 = 1.0f;
        } else {
            v28 = static_cast<f32>(v26) / static_cast<f32>(v27);
        }
    } else {
        v28 = 0.0f;
    }
    u64 v29 = Unk_23c1e98;
    f32 r7 = reinterpret_cast<f32 (*)(f32)>(v29)(v28);
    l0.field_70 = v24 + (v25 - v24) * r7;
    f32 v30 = p0->field_388;
    f32 v31 = p0->field_35c;
    s32 v32 = p0->field_ac;
    f32 v34;
    if (v32 >= 0) {
        s32 v33 = p0->field_78;
        if (v33 < 1) {
            v34 = 1.0f;
        } else {
            v34 = static_cast<f32>(v32) / static_cast<f32>(v33);
        }
    } else {
        v34 = 0.0f;
    }
    u64 v35 = Unk_23c1e98;
    f32 r8 = reinterpret_cast<f32 (*)(f32)>(v35)(v34);
    l0.field_74 = v30 + (v31 - v30) * r8;
    f32 v36 = p0->field_38c;
    f32 v37 = p0->field_360;
    s32 v38 = p0->field_ac;
    f32 v40;
    if (v38 >= 0) {
        s32 v39 = p0->field_78;
        if (v39 < 1) {
            v40 = 1.0f;
        } else {
            v40 = static_cast<f32>(v38) / static_cast<f32>(v39);
        }
    } else {
        v40 = 0.0f;
    }
    u64 v41 = Unk_23c1e98;
    f32 r9 = reinterpret_cast<f32 (*)(f32)>(v41)(v40);
    l0.field_78 = v36 + (v37 - v36) * r9;
    f32 v42 = p0->field_390;
    f32 v43 = p0->field_364;
    s32 v44 = p0->field_ac;
    f32 v46;
    if (v44 >= 0) {
        s32 v45 = p0->field_78;
        if (v45 < 1) {
            v46 = 1.0f;
        } else {
            v46 = static_cast<f32>(v44) / static_cast<f32>(v45);
        }
    } else {
        v46 = 0.0f;
    }
    u64 v47 = Unk_23c1e98;
    f32 r10 = reinterpret_cast<f32 (*)(f32)>(v47)(v46);
    l0.field_7c = v42 + (v43 - v42) * r10;
    f32 v48 = p0->field_394;
    f32 v49 = p0->field_368;
    s32 v50 = p0->field_ac;
    f32 v52;
    if (v50 >= 0) {
        s32 v51 = p0->field_78;
        if (v51 < 1) {
            v52 = 1.0f;
        } else {
            v52 = static_cast<f32>(v50) / static_cast<f32>(v51);
        }
    } else {
        v52 = 0.0f;
    }
    u64 v53 = Unk_23c1e98;
    f32 r11 = reinterpret_cast<f32 (*)(f32)>(v53)(v52);
    l0.field_4c = v48 + (v49 - v48) * r11;
    f32 v54 = p0->field_398;
    f32 v55 = p0->field_36c;
    s32 v56 = p0->field_ac;
    f32 v58;
    if (v56 >= 0) {
        s32 v57 = p0->field_78;
        if (v57 < 1) {
            v58 = 1.0f;
        } else {
            v58 = static_cast<f32>(v56) / static_cast<f32>(v57);
        }
    } else {
        v58 = 0.0f;
    }
    u64 v59 = Unk_23c1e98;
    f32 r12 = reinterpret_cast<f32 (*)(f32)>(v59)(v58);
    l0.field_50 = v54 + (v55 - v54) * r12;
    f32 v60 = p0->field_39c;
    f32 v61 = p0->field_370;
    s32 v62 = p0->field_ac;
    f32 v64;
    if (v62 >= 0) {
        s32 v63 = p0->field_78;
        if (v63 < 1) {
            v64 = 1.0f;
        } else {
            v64 = static_cast<f32>(v62) / static_cast<f32>(v63);
        }
    } else {
        v64 = 0.0f;
    }
    u64 v65 = Unk_23c1e98;
    f32 r13 = reinterpret_cast<f32 (*)(f32)>(v65)(v64);
    l0.field_54 = v60 + (v61 - v60) * r13;
    Unk_bd74d0_Result* r14 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p4 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r14->field_50);
    void* r15 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f78b8::Unk_GetType();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r15), p5)) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_ed3290(p6, &l0);
}
