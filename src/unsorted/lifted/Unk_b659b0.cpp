// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2da0;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_b659b0_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b659b0_Arg1_0, field_54, 0x54);
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d85b8 {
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
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_48, 0x48);
struct Unk_27d85b8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23cf5e8 {
    virtual ~Unk_23cf5e8();
    Unk_23cf5e8(void*);
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23cf5e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cf5e8, field_10, 0x10);
struct Unk_23d0990 : Unk_23cf5e8 {
    ~Unk_23d0990();
    Unk_23d0990(void*);
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23d0990, field_18, 0x18);
struct Unk_b663a0_Self_20;
struct Unk_23cf5c8 : Unk_23d0990 {
    ~Unk_23cf5c8();
    Unk_23cf5c8(void*);
    u8 _1c[0x4];
    Unk_b663a0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_23cf5c8, field_20, 0x20);
struct Unk_b663a0_Self_40;
struct Unk_b663a0_Self_48;
struct Unk_b663a0_Self_50;
struct Unk_b663a0_Self_58;
struct Unk_b663a0_Self_60;
struct Unk_b663a0_Self_68;
struct Unk_b663a0_Self_70;
struct Unk_b663a0_Self_78;
struct Unk_b663a0_Self_80;
struct Unk_23cf628 : Unk_23cf5c8 {
    ~Unk_23cf628();
    Unk_23cf628(void*);
    struct {
        u8 field_28[0x18];
    };
    Unk_b663a0_Self_40* field_40;
    Unk_b663a0_Self_48* field_48;
    Unk_b663a0_Self_50* field_50;
    Unk_b663a0_Self_58* field_58;
    Unk_b663a0_Self_60* field_60;
    Unk_b663a0_Self_68* field_68;
    Unk_b663a0_Self_70* field_70;
    Unk_b663a0_Self_78* field_78;
    Unk_b663a0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_23cf628, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23cf628, field_80, 0x80);
struct Unk_b663a0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b663a0_Self_20* field_20;
    struct {
        u8 field_28[0x18];
    };
    Unk_b663a0_Self_40* field_40;
    Unk_b663a0_Self_48* field_48;
    Unk_b663a0_Self_50* field_50;
    Unk_b663a0_Self_58* field_58;
    Unk_b663a0_Self_60* field_60;
    Unk_b663a0_Self_68* field_68;
    Unk_b663a0_Self_70* field_70;
    Unk_b663a0_Self_78* field_78;
    Unk_b663a0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b663a0_Arg1, field_80, 0x80);
struct Unk_b663a0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b663a0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_20, field_48, 0x48);
struct Unk_b663a0_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_40, field_48, 0x48);
struct Unk_b663a0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_48, field_48, 0x48);
struct Unk_b663a0_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_50, field_48, 0x48);
struct Unk_b663a0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_58, field_48, 0x48);
struct Unk_b663a0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_60, field_48, 0x48);
struct Unk_b663a0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_68, field_48, 0x48);
struct Unk_b663a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_70, field_48, 0x48);
struct Unk_b663a0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_78, field_48, 0x48);
struct Unk_b663a0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b663a0_Self_80, field_48, 0x48);
struct Unk_b67390_Return {
    Unk_b67390_Return() {}
    Unk_b67390_Return(const Unk_b67390_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b67390_Return, field_0, 0x0);
struct Unk_b67fd0_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b67fd0_Arg1_0, field_54, 0x54);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_b6e770_Arg1 {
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_b6e770_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u32 field_70;
    bool field_74;
    u8 _75[0x3];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u32 field_88;
    bool field_8c;
    u8 _8d[0x3];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 field_a8[0x10];
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
struct Unk_New {
    Unk_239a418* Unk_b6e770(void*);
};
struct Unk_23d1348_0 {
    virtual ~Unk_23d1348_0();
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
    u8 _8[0x40];
};
struct Unk_23d1348_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d1348_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d1348 : Unk_23d1348_0, Unk_23d1348_48, Unk_23d1348_50 {
    ~Unk_23d1348();
    Unk_23d1348() {}
};
struct Unk_b6f8c0 {
    void Unk_b6ff20(s32);
    u64 _0[0x11];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_88, 0x88);
Unk_b67390_Return Unk_b66520(void*, void*, u32);
void Unk_b67420(u64, bool, void*, u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7c2da0_set(Unk_7c2da0*);
extern u32 Unk_2771620;
u64* Unk_b72950();
u64 Unk_b6fbf0(u64*, Unk_b6f8c0*, s32);
inline Unk_23cf5e8::Unk_23cf5e8(void* a0) {
    Unk_b663a0_Arg1* p1_ = static_cast<Unk_b663a0_Arg1*>(a0);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    field_10 = v1;
    field_8 = v0;
}

inline Unk_23d0990::Unk_23d0990(void* a0) : Unk_23cf5e8(a0) {
    Unk_b663a0_Arg1* p1_ = static_cast<Unk_b663a0_Arg1*>(a0);
    field_18 = p1_->field_18;
}

inline Unk_23cf5c8::Unk_23cf5c8(void* a0) : Unk_23d0990(a0) {
    Unk_b663a0_Arg1* p1_ = static_cast<Unk_b663a0_Arg1*>(a0);
    Unk_b663a0_Self_20* p0 = p1_->field_20;
    field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_20_48*>(&p0->field_48)->vf2();
    }
}

inline void Unk_b6e770_Make(Unk_239a418* r1) {
    new (r1) Unk_239a418();
    r1->field_68 = 0;
    r1->field_70 = 0;
    r1->field_74 = false;
    r1->field_78 = 0;
    r1->field_80 = 0;
    r1->field_60 = 8;
    new (r1) Unk_23d1348;
    r1->field_88 = 0;
    r1->field_8c = false;
    r1->field_90 = 0;
    r1->field_98 = 0;
    r1->field_a0 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(r1->field_a8));
    r1->field_60 = 9;
    r1->field_e8 = 0;
    r1->field_d8 = 0;
    r1->field_e0 = 0;
    r1->field_c8 = 0;
    r1->field_d0 = 0;
    r1->field_b8 = 0;
    r1->field_c0 = 0;
}

// 0x7100b659b0
bool Unk_b659b0(u64, void* a1) {
    Unk_b659b0_Arg1_0** p1_ = static_cast<Unk_b659b0_Arg1_0**>(a1);
    Unk_b659b0_Arg1_0* p0 = *p1_;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b659b0_Arg1_0* p1 = *p1_;
            Unk_27d85b8* p2;
            if (p1 != nullptr) {
                Unk_27d85b8* r0 = Unk_LockAs<Unk_27d85b8>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_27d85b8* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            bool r1 = p3->vf11();
            if (p3 != nullptr) {
                reinterpret_cast<Unk_27d85b8_Object_48*>(&p3->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = r1;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100b663a0
Unk_23cf628::Unk_23cf628(void* a0) : Unk_23cf5c8(a0) {
    Unk_b663a0_Arg1* p1_ = static_cast<Unk_b663a0_Arg1*>(a0);
    *reinterpret_cast<Unk_Block<0x18>*>(field_28) =
        *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_28);
    Unk_b663a0_Self_40* p1 = p1_->field_40;
    field_40 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_40_48*>(&p1->field_48)->vf2();
    }
    Unk_b663a0_Self_48* p2 = p1_->field_48;
    field_48 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_48_48*>(&p2->field_48)->vf2();
    }
    Unk_b663a0_Self_50* p3 = p1_->field_50;
    field_50 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_50_48*>(&p3->field_48)->vf2();
    }
    Unk_b663a0_Self_58* p4 = p1_->field_58;
    field_58 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_58_48*>(&p4->field_48)->vf2();
    }
    Unk_b663a0_Self_60* p5 = p1_->field_60;
    field_60 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_60_48*>(&p5->field_48)->vf2();
    }
    Unk_b663a0_Self_68* p6 = p1_->field_68;
    field_68 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_68_48*>(&p6->field_48)->vf2();
    }
    Unk_b663a0_Self_70* p7 = p1_->field_70;
    field_70 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_70_48*>(&p7->field_48)->vf2();
    }
    Unk_b663a0_Self_78* p8 = p1_->field_78;
    field_78 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b663a0_Self_78_48*>(&p8->field_48)->vf2();
    }
    Unk_b663a0_Self_80* p9 = p1_->field_80;
    field_80 = p9;
    if (p9 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b663a0_Self_80_48*>(&p9->field_48)->vf2();
}

// 0x7100b67390
Unk_b67390_Return Unk_b67390(void* a0, bool a1, void* a2, u32, u64 a4, u32 a5) {
    Unk_b67390_Return result;
    new (&result) Unk_b67390_Return(Unk_b66520(a0, a2, 0));
    {
        Unk_239a418_Ref<void> l0((result.field_0));
        Unk_b67420(reinterpret_cast<u64>(a0), (a1 & 1) != 0, &l0, a4, a5);
    }
    return result;
}

// 0x7100b67fd0
bool Unk_b67fd0(u64, void* a1) {
    Unk_b67fd0_Arg1_0** p1_ = static_cast<Unk_b67fd0_Arg1_0**>(a1);
    Unk_b67fd0_Arg1_0* p0 = *p1_;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b67fd0_Arg1_0* p1 = *p1_;
            Unk_27d85b8* p2;
            if (p1 != nullptr) {
                Unk_27d85b8* r0 = Unk_LockAs<Unk_27d85b8>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_27d85b8* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            bool r1 = p3->vf16();
            if (p3 != nullptr) {
                reinterpret_cast<Unk_27d85b8_Object_48*>(&p3->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = r1;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100b6e770
Unk_239a418* Unk_New::Unk_b6e770(void* a0) {
    Unk_b6e770_Arg1* p1_ = static_cast<Unk_b6e770_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0xf0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_b6e770_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xf0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100b6ff20
void Unk_b6f8c0::Unk_b6ff20(s32 a0) {
    u64 v0 = *Unk_b72950();
    u64 v1;
    if (*Unk_b72950() == v0) {
        switch (a0) {
            default: {
                u64 r0 = Unk_b6fbf0(reinterpret_cast<u64*>(field_88), this, a0);
                v1 = r0;
                break;
            }
            case 6:
            case 7:
            case 8:
            case 0xa:
            case 0xe: {
                v1 = v0;
                break;
            }
        }
    } else {
        v1 = v0;
    }
    reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x8)[a0] = v1;
}
