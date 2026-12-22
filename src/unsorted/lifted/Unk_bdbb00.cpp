// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23d2018;
struct Unk_23d4470;
struct Unk_6323a0;
struct Unk_e44e00;
struct Unk_ea3d10;
struct Unk_ede1b0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f7d18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_48, 0x48);
struct Unk_23f7d18_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdbb00_Local58__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bdbb00_Local58__0, field_54, 0x54);
struct Unk_bdbb00_Local58;
struct Unk_d0c0_String {
    Unk_bdbb00_Local58 Unk_5cfaf0() const;
};
struct Unk_bdbb00_Local58_18;
struct Unk_bdbb00_Local58 {
    u64 _0[0x3];
    Unk_bdbb00_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bdbb00_Local58, field_18, 0x18);
struct Unk_bdbb00_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdbb00_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdbb00_Local58_18, field_48, 0x48);
struct Unk_bdbb00_Local28_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdbb00_Local28_0, field_50, 0x50);
struct Unk_bdbb00_Self_0 {
    u64 _0[0x69];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdbb00_Self_0, field_348, 0x348);
struct Unk_23d9690 {
    u64 _0[0xfa];
    u8 field_7d0;
    u8 field_7d1;
    u8 field_7d2;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d1, 0x7d1);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d2, 0x7d2);
struct Unk_bdfcb0_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bdfcb0_Self_0, field_90, 0x90);
struct Unk_be0280_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_be0280_Self_0, field_90, 0x90);
struct Unk_be0850_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_be0850_Self_0, field_90, 0x90);
struct Unk_be1cb0_Self_0;
struct Unk_be1cb0_Local28 {
    Unk_be1cb0_Local28() {}
    Unk_be1cb0_Local28(const Unk_be1cb0_Local28&);
    Unk_be1cb0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_be1cb0_Local28, field_0, 0x0);
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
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
    virtual bool vf17();
    u8 _8[0x232];
    bool field_23a;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_23a, 0x23a);
struct Unk_27d6160_Data_0_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0xa7b];
    bool field_a83;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0_100_0, field_a83, 0xa83);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be1cb0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_27d6160_Data_0 {
    u64 _0[0x20];
    Unk_27d6160_Data_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_108, 0x108);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_be1cb0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be1cb0_Self_0, field_48, 0x48);
struct Unk_bf19e0_Localb0;
struct Unk_239e300 {
    Unk_bf19e0_Localb0 Unk_637e80() const;
};
struct Unk_bf19e0_Localb0_18;
struct Unk_bf19e0_Localb0 {
    u64 _0[0x3];
    Unk_bf19e0_Localb0_18* field_18;
    u8 _20[0x70];
};
PKMN_OFFSET_ASSERT(Unk_bf19e0_Localb0, field_18, 0x18);
struct Unk_bf19e0_Localb0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf19e0_Self_0_490;
struct Unk_bf19e0_Self_0 {
    u64 _0[0x71];
    Unk_239e300* field_388;
    u8 _390[0x100];
    Unk_bf19e0_Self_0_490* field_490;
    u8 _498[0x18];
    float32x4_t field_4b0;
    float32x4_t field_4c0;
    u32 field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0, field_4d0, 0x4d0);
struct Unk_bf19e0_Self_0_490_1a8_a0 {
    u64 _0[0x1a];
    u32 field_d0;
    u8 _d4[0x1c];
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0_490_1a8_a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0_490_1a8_a0, field_f0, 0xf0);
struct Unk_bf19e0_Self_0_490_1a8 {
    u64 _0[0x14];
    Unk_bf19e0_Self_0_490_1a8_a0* field_a0;
    u8 _a8[0x38];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0_490_1a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0_490_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0_490_1a8, field_f0, 0xf0);
struct Unk_bf19e0_Localb0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf19e0_Localb0_18, field_48, 0x48);
struct Unk_bf19e0_Self_0_490 {
    u64 _0[0x35];
    Unk_bf19e0_Self_0_490_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_bf19e0_Self_0_490, field_1a8, 0x1a8);
struct Unk_c1a860_Local40;
struct Unk_5cfad0_Literal {
    Unk_c1a860_Local40 Unk_5cfad0() const;
};
struct Unk_c1a860_Local40_18;
struct Unk_c1a860_Local40 {
    u64 _0[0x3];
    Unk_c1a860_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c1a860_Local40, field_18, 0x18);
struct Unk_c1a860_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1a860_Self {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x58];
    f32 field_e8;
    f32 field_ec;
    f32 field_f0;
    f32 field_f4;
    f32 field_f8;
    f32 field_fc;
    f32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_c1a860_Self, field_100, 0x100);
struct Unk_c1a860_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1a860_Local40_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_c22730_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_c22730_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
struct Unk_23d9dd0 {
    Unk_23d9dd0();
};
struct Unk_New {
    Unk_23f41d0* Unk_c22730(void*, void*);
};
struct Unk_23d9e40_0 {
    virtual ~Unk_23d9e40_0();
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
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23d9e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d9e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d9e40 : Unk_23d9e40_0, Unk_23d9e40_48, Unk_23d9e40_50 {
    ~Unk_23d9e40();
    Unk_23d9e40() {}
};
Unk_239a418_Ref<Unk_bdbb00_Local28_0> Unk_be7240(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_bdbb00_Local58__0> Unk_b8c9e0(void*);
void Unk_ede1b0_call(const Unk_ede1b0*, void*);
bool Unk_ea4760(const void*, u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern void* Unk_24ba608;
bool Unk_ea4740(const void*, u64);
void Unk_be1e10(void*, void*);
void Unk_c7a0b0(void*, bool);
Unk_be1cb0_Local28 Unk_e910e0(void*);
bool Unk_e44e00_check(const Unk_e44e00*);
void Unk_e46d00(void*, bool, u32);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_27d6160_Data_0* Unk_27d6160;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_631990(void*, void*);
void Unk_6323a0_call(const Unk_6323a0*, void*);
void* Unk_bd74d0(Unk_23d4470*);
void Unk_ed3920(void*, void*, f32);
extern Unk_5cfad0_Literal Unk_23a17f0;
extern Unk_5cfad0_Literal Unk_23a1808;
extern Unk_5cfad0_Literal Unk_23a1820;
extern Unk_5cfad0_Literal Unk_23a1838;
extern Unk_5cfad0_Literal Unk_23a1850;
extern Unk_5cfad0_Literal Unk_23a1868;
extern Unk_5cfad0_Literal Unk_23a1880;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100bdbb00
void Unk_bdbb00(void* a0) {
    Unk_bdbb00_Self_0** self = static_cast<Unk_bdbb00_Self_0**>(a0);
    Unk_bdbb00_Self_0* p0 = *self;
    Unk_239a418_Ref<Unk_bdbb00_Local28_0> l0 = Unk_be7240(p0);
    Unk_bdbb00_Local28_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    if (Unk_61a530<Unk_23d2018>(reinterpret_cast<Unk_239a498*>(p1->field_50))) {
        {
            Unk_239a418_Ref<Unk_bdbb00_Local58__0> l1 = Unk_b8c9e0(p1);
            Unk_bdbb00_Local58__0* p2 = l1.m_ptr;
            if (p2 != nullptr) {
                Unk_23f7d18* r0 = Unk_LockAs<Unk_23f7d18>(p2).Release();
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&r0->field_48)->vf3();
                }
            }
        }
        Unk_239a418_Ref<Unk_bdbb00_Local58__0> l2 = Unk_b8c9e0(p1);
        Unk_bdbb00_Local58__0* p3 = l2.m_ptr;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_bdbb00_Local58__0* p4 = l2.m_ptr;
                Unk_23f7d18* p5;
                if (p4 != nullptr) {
                    Unk_23f7d18* r1 = Unk_LockAs<Unk_23f7d18>(p4).Release();
                    p5 = r1;
                } else {
                    p5 = nullptr;
                }
                Unk_23f7d18* p6;
                if (p5 == nullptr) {
                    p6 = nullptr;
                } else {
                    p6 = p5;
                }
                Unk_bdbb00_Local58 l3 =
                    reinterpret_cast<Unk_d0c0_String*>(p0->field_348)->Unk_5cfaf0();
                Unk_ede1b0_call(reinterpret_cast<const Unk_ede1b0*>(p6), &l3);
                Unk_bdbb00_Local58_18* p7 = l3.field_18;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_bdbb00_Local58_18_48*>(&p7->field_48)->vf3();
                    l3.field_18 = nullptr;
                }
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&p6->field_48)->vf3();
                }
            }
        }
    }
}

// 0x7100bdfcb0
void Unk_bdfcb0(void* a0) {
    Unk_bdfcb0_Self_0** self = static_cast<Unk_bdfcb0_Self_0**>(a0);
    Unk_bdfcb0_Self_0* p0 = *self;
    if (!Unk_ea4760(static_cast<const void*>(
                        Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                    0x2000000000000)) {
        return;
    }
    Unk_239a418_Ref<Unk_23d9690> l0 =
        p0->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d0 = 1;
}

// 0x7100be0280
void Unk_be0280(void* a0) {
    Unk_be0280_Self_0** self = static_cast<Unk_be0280_Self_0**>(a0);
    Unk_be0280_Self_0* p0 = *self;
    if (!Unk_ea4760(static_cast<const void*>(
                        Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                    0x1000000000000)) {
        return;
    }
    Unk_239a418_Ref<Unk_23d9690> l0 =
        p0->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d1 = 1;
}

// 0x7100be0850
void Unk_be0850(void* a0) {
    Unk_be0850_Self_0** self = static_cast<Unk_be0850_Self_0**>(a0);
    Unk_be0850_Self_0* p0 = *self;
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    if (!Unk_ea4740(static_cast<const void*>(r0), 0x10000000)) {
        return;
    }
    if (!Unk_ea4740(static_cast<const void*>(r0), 0x400000000)) {
        return;
    }
    if (!Unk_ea4740(static_cast<const void*>(r0), 0x2000000000000)) {
        return;
    }
    Unk_239a418_Ref<Unk_23d9690> l0 =
        p0->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d2 = 1;
}

// 0x7100be1cb0
bool Unk_be1cb0(void* a0) {
    Unk_be1cb0_Self_0** self = static_cast<Unk_be1cb0_Self_0**>(a0);
    Unk_be1cb0_Self_0* p0 = *self;
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_be1cb0_Local28 l0;
    l0.field_0 = p0;
    Unk_be1e10(p1, &l0);
    Unk_27d6158_Data_0* p2 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p3 = p2->field_b0;
    Unk_27d6158_Data_0_b0_0** p4 = p2->field_b8;
    if (p3 != p4) {
        Unk_27d6158_Data_0_b0_0** p5 = p3;
        do {
            if (!(*p5)->vf17()) {
                (*p5)->field_23a = false;
            }
            p5 = p5 + 1;
        } while (p4 != p5);
    }
    Unk_27d6160_Data_0* p6 = Unk_27d6160;
    u64 v0 = p6->field_108;
    Unk_27d6160_Data_0_100_0** p7 = p6->field_100;
    Unk_27d6160_Data_0_100_0** p8 = &p7[v0];
    Unk_27d6160_Data_0_100_0** p9 = p7;
    while (p9 != p8) {
        if (!(*p9)->vf8()) {
            Unk_27d6160_Data_0_100_0* p10 = *p9;
            p10->field_a83 = false;
            Unk_c7a0b0(p10, true);
        }
        p9 = p9 + 1;
    }
    Unk_24ba5a8_Data_0_90* p11 = Unk_24ba5a8->field_90;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p11->field_48)->vf2();
        new (&l0) Unk_be1cb0_Local28(Unk_e910e0(p11));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p11->field_48)->vf3();
    } else {
        new (&l0) Unk_be1cb0_Local28(Unk_e910e0(nullptr));
    }
    if (Unk_e44e00_check(reinterpret_cast<const Unk_e44e00*>(l0.field_0))) {
        Unk_e46d00(l0.field_0, true, 0);
    }
    Unk_be1cb0_Self_0* p12 = l0.field_0;
    if (p12 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_be1cb0_Self_0_48*>(&p12->field_48)->vf3();
    l0.field_0 = nullptr;
    return true;
}

// 0x7100bf19e0
void Unk_bf19e0(void* a0) {
    Unk_bf19e0_Self_0** self = static_cast<Unk_bf19e0_Self_0**>(a0);
    Unk_bf19e0_Self_0* p0 = *self;
    Unk_239e300* p1 = p0->field_388;
    Unk_bf19e0_Self_0_490* p2 = p0->field_490;
    Unk_bf19e0_Localb0 l0 = p1->Unk_637e80();
    Unk_631990(p2, &l0);
    Unk_bf19e0_Localb0_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bf19e0_Localb0_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_bf19e0_Self_0_490* p4 = p0->field_490;
    Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(p4),
                    Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0)));
    Unk_bf19e0_Self_0_490* p5 = p0->field_490;
    reinterpret_cast<Unk_Vector&>(p0->field_4b0) =
        reinterpret_cast<Unk_Vector&>(p5->field_1a8->field_f0);
    reinterpret_cast<Unk_Vector&>(p0->field_4c0) =
        reinterpret_cast<Unk_Vector&>(p5->field_1a8->field_e0);
    p0->field_4d0 = p5->field_1a8->field_a0->field_d0;
    p5->field_1a8->field_a0->field_f0 = float32x4_t{0.5f, 0.0f, 1.0f, 1.0f};
}

// 0x7100c1a860
void Unk_c1a860(void* a0) {
    Unk_c1a860_Self* self = static_cast<Unk_c1a860_Self*>(a0);
    void* p0 = self->field_88;
    if (p0 == nullptr) {
        return;
    }
    Unk_c1a860_Local40 l0;
    new (&l0) Unk_c1a860_Local40((&Unk_23a17f0)->Unk_5cfad0());
    Unk_ed3920(p0, &l0, self->field_e8);
    Unk_c1a860_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p2 = self->field_88;
    new (&l0) Unk_c1a860_Local40((&Unk_23a1808)->Unk_5cfad0());
    Unk_ed3920(p2, &l0, self->field_ec);
    Unk_c1a860_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p4 = self->field_88;
    new (&l0) Unk_c1a860_Local40((&Unk_23a1820)->Unk_5cfad0());
    Unk_ed3920(p4, &l0, self->field_f0);
    Unk_c1a860_Local40_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p6 = self->field_88;
    new (&l0) Unk_c1a860_Local40((&Unk_23a1838)->Unk_5cfad0());
    Unk_ed3920(p6, &l0, self->field_f4);
    Unk_c1a860_Local40_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p8 = self->field_88;
    new (&l0) Unk_c1a860_Local40((&Unk_23a1850)->Unk_5cfad0());
    Unk_ed3920(p8, &l0, self->field_f8);
    Unk_c1a860_Local40_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p10 = self->field_88;
    new (&l0) Unk_c1a860_Local40((&Unk_23a1868)->Unk_5cfad0());
    Unk_ed3920(p10, &l0, self->field_fc);
    Unk_c1a860_Local40_18* p11 = l0.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p11->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p12 = self->field_88;
    new (&l0) Unk_c1a860_Local40((&Unk_23a1880)->Unk_5cfad0());
    Unk_ed3920(p12, &l0, self->field_100);
    Unk_c1a860_Local40_18* p13 = l0.field_18;
    if (p13 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c1a860_Local40_18_48*>(&p13->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x7100c22730
Unk_23f41d0* Unk_New::Unk_c22730(void* a0, void* a1) {
    Unk_c22730_Arg1* p1_ = static_cast<Unk_c22730_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x720, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_23d9e40;
    new (reinterpret_cast<Unk_23d9dd0*>(r1->field_550)) Unk_23d9dd0();
    r1->field_718 = 0;
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x720;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
