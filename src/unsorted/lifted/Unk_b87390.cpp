// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_12f0100;
class Unk_23d2148;
struct Unk_23c1b18;
struct Unk_59b060;
struct Unk_8e1ef0_Manager;
struct Unk_b33500_Self;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_b87390_Self_110;
struct Unk_b87390_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x38];
    u8 field_a8[0x68];
    Unk_b87390_Self_110* field_110;
    u8 _118[0x48];
    u32 field_160;
};
PKMN_OFFSET_ASSERT(Unk_b87390_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b87390_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b87390_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b87390_Self, field_160, 0x160);
struct Unk_b87390_Self_110_288;
struct Unk_b87390_Self_110 {
    u64 _0[0x51];
    Unk_b87390_Self_110_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_b87390_Self_110, field_288, 0x288);
struct Unk_b87390_Self_110_288 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_b87390_Self_110_288, field_170, 0x170);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239ca40;
struct Unk_b8ae40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239ca40* vf2(u64, u64);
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
struct Unk_239ca40 {
    Unk_239ca40(void*, u32);
    u64 _0[0x1];
    Unk_b8ae40_Arg1* field_8;
    Unk_239ca40* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_20, 0x20);
struct Unk_b95190_Self_90_50 {
    virtual void* vf0();
};
struct Unk_b95190_Local38;
struct Unk_b95190_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b95190_Local38 vf2();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b95190_Self_90, field_50, 0x50);
struct Unk_b95190_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b95190_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b95190_Local38_0, field_54, 0x54);
struct Unk_b95190_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95190_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95190_Self {
    u64 _0[0x12];
    Unk_b95190_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b95190_Self, field_90, 0x90);
struct Unk_b95190_Local38 {
    Unk_b95190_Local38() {}
    Unk_b95190_Local38(const Unk_b95190_Local38&);
    Unk_b95190_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b95190_Local38, field_0, 0x0);
struct Unk_b95190_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b95190_S0, field_48, 0x48);
struct Unk_b95620_Self_90_50 {
    virtual void* vf0();
};
struct Unk_b95620_Local28;
struct Unk_b95620_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b95620_Local28 vf2();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b95620_Self_90, field_50, 0x50);
struct Unk_b95620_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b95620_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b95620_Local28_0, field_54, 0x54);
struct Unk_b95620_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95620_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95620_Self {
    u64 _0[0x12];
    Unk_b95620_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b95620_Self, field_90, 0x90);
struct Unk_b95620_Local28 {
    Unk_b95620_Local28() {}
    Unk_b95620_Local28(const Unk_b95620_Local28&);
    Unk_b95620_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b95620_Local28, field_0, 0x0);
struct Unk_b95620_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b95620_S0, field_48, 0x48);
struct Unk_b95d30_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b95d30_Local38_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f7e30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_48, 0x48);
struct Unk_23f7e30_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba15e0_Arg1;
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_ba15e0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    bool field_70;
    u8 _71[0xf];
    bool field_80;
    u8 _81[0xf];
    bool field_90;
    u8 _91[0xf];
    bool field_a0;
    u8 _a1[0x7];
    bool field_a8;
    u8 _a9[0x1b];
    bool field_c4;
    u8 _c5[0xb];
    bool field_d0;
    u8 _d1[0x3];
    bool field_d4;
    u8 _d5[0x7];
    bool field_dc;
    u8 _dd[0x7];
    u32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_239a418, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e4, 0xe4);
struct Unk_23f4e40;
struct Unk_New {
    Unk_23f4e40* Unk_ba14c0(void*, u64, void*);
    Unk_239a418* Unk_ba15e0(void*);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_ba15e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_23d2c28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23d2c28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d2c28_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d2c28 : Unk_23d2c28_0, Unk_23d2c28_48, Unk_23d2c28_50 {
    void vf0();
    Unk_23d2c28() {}
};
void Unk_12eff80(void*, void*, void*);
bool Unk_12f0100_get(const Unk_12f0100*);
void Unk_12f0120(void*, u64, void*);
bool Unk_12f0840(void*);
void Unk_12f0a50(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
bool Unk_b958b0(void*);
void Unk_b91750(void*, void*);
void Unk_b91cd0(Unk_23d2148*);
Unk_239a418_Ref<Unk_b95d30_Local38_0> Unk_b33aa0(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_ee19e0(void*, u64, f32);
Unk_239a418_Ref<void> Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_ed09c0(Unk_59b060*, u64, f32);
extern Unk_24ba560_Data_0* Unk_24ba560;
inline void Unk_ba15e0_Make(Unk_239a418* r1) {
    memset(r1, 0, 0xe8);
    new (r1) Unk_239a418();
    new (r1) Unk_23d2c28;
    r1->field_60 = 0;
    r1->field_68 = 1;
    r1->field_70 = false;
    r1->field_80 = false;
    r1->field_90 = false;
    r1->field_a0 = false;
    r1->field_a8 = false;
    r1->field_c4 = false;
    r1->field_d0 = false;
    r1->field_d4 = false;
    r1->field_dc = false;
    r1->field_e4 = 0;
}

// 0x7100b87390
bool Unk_b87390(void* a0) {
    Unk_b87390_Self* self = static_cast<Unk_b87390_Self*>(a0);
    u32 v0 = self->field_160;
    if (v0 != 2) {
        if (v0 == 0) {
            Unk_b87390_Self_110* p0 = self->field_110;
            Unk_b87390_Self_110_288* p1 = p0->field_288;
            if (p1 != nullptr && p1->field_170 == 0) {
                return false;
            }
            Unk_12eff80(p0, self->field_68, self->field_a8);
        } else {
            if (v0 != 1) {
                return true;
            }
            if (!Unk_12f0100_get(reinterpret_cast<const Unk_12f0100*>(self->field_110))) {
                return false;
            }
            Unk_12f0120(self->field_110, reinterpret_cast<u64>(self->field_68), self->field_a8);
        }
        ++self->field_160;
        return false;
    }
    if (!Unk_12f0840(self->field_110)) {
        return false;
    }
    Unk_12f0a50(self->field_110, reinterpret_cast<u64>(self->field_68));
    return true;
}

// 0x7100b8ae40
Unk_239ca40* Unk_b8ae40(void* a0, u64 a1, u64 a2) {
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = a1;
    ++r0->field_80;
    Unk_239ca40* r1 = reinterpret_cast<Unk_b8ae40_Arg1*>(a1)->vf2(0x570, 0x10);
    if (r1 == nullptr) {
        reinterpret_cast<Unk_b8ae40_Arg1*>(a1)->vf23();
    }
    new (r1) Unk_239ca40(reinterpret_cast<void*>(a2), 0);
    r1->field_8 = reinterpret_cast<Unk_b8ae40_Arg1*>(a1);
    r1->field_10 = r1;
    r1->field_18 = 0x570;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_239ca40>(r1)));
    return r1;
}

// 0x7100b95190
void Unk_b95190(void* a0, void* a1) {
    Unk_b95190_Self* self = static_cast<Unk_b95190_Self*>(a0);
    Unk_b95190_Self_90* p0 = self->field_90;
    if (!Unk_b958b0(reinterpret_cast<Unk_b95190_Self_90_50*>(&p0->field_50)->vf0())) {
        return;
    }
    Unk_b95190_Local38 l0 = p0->vf2();
    Unk_b95190_Local38_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b95190_S0* p2 = Unk_LockIf<Unk_b95190_S0, Unk_b958b0>(p1);
        Unk_b91750(p2, a1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b95190_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
        }
    }
    reinterpret_cast<Unk_b95190_Local38_0_48*>(&p1->field_48)->vf3();
}

// 0x7100b95620
void Unk_b95620(void* a0) {
    Unk_b95620_Self* self = static_cast<Unk_b95620_Self*>(a0);
    Unk_b95620_Self_90* p0 = self->field_90;
    if (!Unk_b958b0(reinterpret_cast<Unk_b95620_Self_90_50*>(&p0->field_50)->vf0())) {
        return;
    }
    Unk_b95620_Local28 l0 = p0->vf2();
    Unk_b95620_Local28_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b95620_S0* p2 = Unk_LockIf<Unk_b95620_S0, Unk_b958b0>(p1);
        Unk_b91cd0(reinterpret_cast<Unk_23d2148*>(p2));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b95620_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
        }
    }
    reinterpret_cast<Unk_b95620_Local28_0_48*>(&p1->field_48)->vf3();
}

// 0x7100b95d30
void Unk_b95d30(void* a0, void* a1, u64 a2, f32 a3) {
    void** self = static_cast<void**>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_239a418_Ref<Unk_b95d30_Local38_0> l0 =
        Unk_b33aa0(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b95d30_Local38_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b95d30_Local38_0* p1 = l0.m_ptr;
            Unk_23f7e30* p2;
            if (p1 != nullptr) {
                Unk_23f7e30* r0 = Unk_LockAs<Unk_23f7e30>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_ee19e0(p2, a2, a3);
            if (p2 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_23f7e30_Object_48*>(&p2->field_48)->vf3();
            return;
        }
    }
    Unk_239a418_Ref<void> l1 =
        Unk_b33a30(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    void* p3 = l1.m_ptr;
    Unk_23982a8* p4;
    if (p3 != nullptr) {
        Unk_23982a8* r1 = Unk_LockAs<Unk_23982a8>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    Unk_ed09c0(reinterpret_cast<Unk_59b060*>(p4), a2, a3);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23982a8_Object_48*>(&p4->field_48)->vf3();
}

// 0x7100ba0590
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ba0590(void* a0, void* a1, void* a2) {
    Unk_23f4e40* r0 = Unk_New().Unk_ba14c0(Unk_24ba560->field_68, reinterpret_cast<u64>(a1), a2);
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100ba15e0
Unk_239a418* Unk_New::Unk_ba15e0(void* a0) {
    Unk_ba15e0_Arg1* p1_ = static_cast<Unk_ba15e0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0xe8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_ba15e0_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xe8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
