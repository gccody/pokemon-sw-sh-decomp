// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_12f9ef0_Info;
struct Unk_23a8158;
struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
struct Unk_619060_0;
struct Unk_762fd0;
struct Unk_95bd00;
struct Unk_95bde0;
struct Unk_95bdf0;
struct Unk_95be00;
struct Unk_b33500_Self;
struct Unk_b47a40;
struct Unk_b47a50;
struct Unk_b47a80;
struct Unk_b48270;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_95bc90_Self {
    u64 _0[0x2f2];
    u64 field_1790;
    u64 field_1798;
};
PKMN_OFFSET_ASSERT(Unk_95bc90_Self, field_1790, 0x1790);
PKMN_OFFSET_ASSERT(Unk_95bc90_Self, field_1798, 0x1798);
struct Unk_963700_Self_3f0_50 {
    virtual void* vf0();
};
struct Unk_963700_Arg1_170 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_963700_Arg1_170, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_963700_Arg1_170, field_158, 0x158);
struct Unk_963700_Arg1 {
    u64 _0[0x2e];
    Unk_963700_Arg1_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_963700_Arg1, field_170, 0x170);
struct Unk_963700_Self_3f0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_963700_Self_3f0, field_50, 0x50);
struct Unk_963700_Self {
    u64 _0[0x7e];
    Unk_963700_Self_3f0* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_963700_Self, field_3f0, 0x3f0);
struct Unk_2399590 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_17e90d0_Result;
struct Unk_963970_Local130 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_963970_Local130, field_f8, 0xf8);
struct Unk_963970_Local28_0;
struct Unk_963970_Local28 {
    Unk_963970_Local28() {}
    Unk_963970_Local28(const Unk_963970_Local28&);
    Unk_963970_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_963970_Local28, field_0, 0x0);
struct Unk_963970_Return {
    u64 _0[0x3];
};
struct Unk_963970_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_963970_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_963970_Arg1, field_8, 0x8);
struct Unk_963970_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_963970_Local28_0, field_48, 0x48);
struct Unk_969be0_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_969be0_Self_b0_0 {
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
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Self_b0_0, field_50, 0x50);
struct Unk_969be0_Self {
    u64 _0[0x16];
    Unk_969be0_Self_b0_0** field_b0;
    Unk_969be0_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_969be0_Self, field_b8, 0xb8);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3bf8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_96f690_Self_8_4a8_10_58_60 {
    virtual u64 vf0();
};
struct Unk_96f690_Self_8_4a8_10_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_96f690_Self_8_4a8_10_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10_58, field_60, 0x60);
struct Unk_96f690_Self_8_4a8_10_1a8;
struct Unk_96f690_Self_8_4a8_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(float32x4_t, float32x4_t);
    u8 _8[0x50];
    Unk_96f690_Self_8_4a8_10_58* field_58;
    u8 _60[0x148];
    Unk_96f690_Self_8_4a8_10_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10, field_1a8, 0x1a8);
struct Unk_96f690_Self_8_4a8;
struct Unk_96f690_Self_8 {
    u64 _0[0x95];
    Unk_96f690_Self_8_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8, field_4a8, 0x4a8);
struct Unk_96f690_Self_8_4a8 {
    u64 _0[0x2];
    Unk_96f690_Self_8_4a8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8, field_10, 0x10);
struct Unk_96f690_Self_8_4a8_10_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_96f690_Self_8_4a8_10_1a8, field_f0, 0xf0);
struct Unk_96f690_Self {
    u64 _0[0x1];
    Unk_96f690_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_96f690_Self, field_8, 0x8);
struct Unk_96f810_Local38_0;
struct Unk_96f810_Local38 {
    Unk_96f810_Local38() {}
    Unk_96f810_Local38(const Unk_96f810_Local38&);
    Unk_96f810_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_96f810_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_96f810_Local38_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_96f810_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_96f810_Local38_0_58, field_60, 0x60);
struct Unk_96f810_Local38_0_1a8;
struct Unk_96f810_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(float32x4_t, float32x4_t);
    u8 _8[0x50];
    Unk_96f810_Local38_0_58* field_58;
    u8 _60[0x148];
    Unk_96f810_Local38_0_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_96f810_Local38_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_96f810_Local38_0, field_1a8, 0x1a8);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_96f810_Local38_0_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_96f810_Local38_0_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_96f810_Local38_0_1a8, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_96f900_Self_0_4a8_10_58_60 {
    virtual u64 vf0();
};
struct Unk_96f900_Self_0_4a8_10_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_96f900_Self_0_4a8_10_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10_58, field_60, 0x60);
struct Unk_96f900_Self_0_4a8_10_1a8;
struct Unk_96f900_Self_0_4a8_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(float32x4_t, float32x4_t);
    u8 _8[0x50];
    Unk_96f900_Self_0_4a8_10_58* field_58;
    u8 _60[0x148];
    Unk_96f900_Self_0_4a8_10_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10, field_1a8, 0x1a8);
struct Unk_96f900_Self_0_4a8;
struct Unk_96f900_Self_0 {
    u64 _0[0x95];
    Unk_96f900_Self_0_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0, field_4a8, 0x4a8);
struct Unk_96f900_Self_0_4a8 {
    u64 _0[0x2];
    Unk_96f900_Self_0_4a8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8, field_10, 0x10);
struct Unk_96f900_Self_0_4a8_10_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_96f900_Self_0_4a8_10_1a8, field_f0, 0xf0);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_970390_Self {
    u64 _0[0x78];
    float32x4_t field_3c0;
    float32x4_t field_3d0;
    float32x4_t field_3e0;
    u8 _3f0[0x30];
    float32x4_t field_420;
    float32x4_t field_430;
};
PKMN_OFFSET_ASSERT(Unk_970390_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_970390_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_970390_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_970390_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_970390_Self, field_430, 0x430);
struct Unk_972c60_Self {
    u64 _0[0x88];
    float32x4_t field_440;
    float32x4_t field_450;
};
PKMN_OFFSET_ASSERT(Unk_972c60_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_972c60_Self, field_450, 0x450);
struct Unk_986bc0_Result_c0;
struct Unk_23d19d8 {
    u64 _0[0x18];
    Unk_986bc0_Result_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_c0, 0xc0);
struct Unk_23d1af8 {
    u64 _0[0x18];
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23d1af8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23d1af8, field_c8, 0xc8);
struct Unk_986bc0_Result_c0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_986bc0_Result_c0, field_78, 0x78);
struct Unk_b85840_Result {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b85840_Result, field_78, 0x78);
struct Unk_97d9a0_S0 {
    u64 _0[0x1];
};
struct Unk_97d9a0_S1 {
    u64 _0[0x1];
};
struct Unk_97e740_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97e740_Self_3b0_528;
struct Unk_97e740_Self_3b0 {
    u64 _0[0xa5];
    Unk_97e740_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97e740_Self_3b0, field_528, 0x528);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_97e740_Self {
    u64 _0[0x76];
    Unk_97e740_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
    Unk_239a418* field_508;
    u8 _510[0x78];
    Unk_239a418* field_588;
};
PKMN_OFFSET_ASSERT(Unk_97e740_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97e740_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_97e740_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_97e740_Self, field_588, 0x588);
struct Unk_97e740_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e740_Self_3b0_528, field_48, 0x48);
struct Unk_97f190_Self_3b0;
struct Unk_97f190_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_97f190_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_97f190_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97f190_Self, field_500, 0x500);
struct Unk_97f190_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97f190_Self_3b0_528;
struct Unk_97f190_Self_3b0 {
    u64 _0[0xa5];
    Unk_97f190_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97f190_Self_3b0, field_528, 0x528);
struct Unk_97f190_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97f190_Self_3b0_528, field_48, 0x48);
struct Unk_97f390_Self_3b0;
struct Unk_97f390_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_97f390_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_97f390_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97f390_Self, field_500, 0x500);
struct Unk_97f390_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97f390_Self_3b0_528;
struct Unk_97f390_Self_3b0 {
    u64 _0[0xa5];
    Unk_97f390_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97f390_Self_3b0, field_528, 0x528);
struct Unk_97f390_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97f390_Self_3b0_528, field_48, 0x48);
struct Unk_97f590_Self_3b0;
struct Unk_97f590_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_97f590_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_97f590_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97f590_Self, field_500, 0x500);
struct Unk_97f590_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97f590_Self_3b0_528;
struct Unk_97f590_Self_3b0 {
    u64 _0[0xa5];
    Unk_97f590_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97f590_Self_3b0, field_528, 0x528);
struct Unk_97f590_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97f590_Self_3b0_528, field_48, 0x48);
struct Unk_97fdd0_Self_3b0;
struct Unk_97fdd0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_97fdd0_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_97fdd0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97fdd0_Self, field_500, 0x500);
struct Unk_97fdd0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97fdd0_Self_3b0_528;
struct Unk_97fdd0_Self_3b0 {
    u64 _0[0xa5];
    Unk_97fdd0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97fdd0_Self_3b0, field_528, 0x528);
struct Unk_97fdd0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97fdd0_Self_3b0_528, field_48, 0x48);
struct Unk_97ffc0_Self_3b0;
struct Unk_97ffc0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_97ffc0_Self_3b0* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x104];
    u32 field_4c0;
    u8 _4c4[0x1c];
    struct {
        u8 field_4e0[0x1c];
    };
    u8 _4fc[0x4];
    Unk_239a418* field_500;
    u8 _508[0x88];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self, field_590, 0x590);
struct Unk_97ffc0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97ffc0_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_97ffc0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_97ffc0_Local60, field_18, 0x18);
struct Unk_97ffc0_Self_3b0_528;
struct Unk_97ffc0_Self_3b0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual void vf226();
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual void vf231();
    virtual void vf232();
    virtual void vf233();
    virtual void vf234();
    virtual void vf235();
    virtual void vf236();
    virtual void vf237();
    virtual void vf238();
    virtual void vf239();
    virtual void vf240();
    virtual void vf241();
    virtual void vf242();
    virtual void vf243();
    virtual void vf244();
    virtual void vf245();
    virtual void vf246();
    virtual void vf247();
    virtual void vf248();
    virtual void vf249();
    virtual void vf250();
    virtual void vf251();
    virtual void vf252();
    virtual void vf253();
    virtual void vf254();
    virtual void* vf255(u32);
    u8 _8[0x520];
    Unk_97ffc0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self_3b0, field_528, 0x528);
struct Unk_97ffc0_S0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_97ffc0_S0, field_18, 0x18);
struct Unk_97ffc0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97ffc0_Self_3b0_528, field_48, 0x48);
struct Unk_980b60_Self_3b0;
struct Unk_980b60_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_980b60_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
    u8 _508[0x88];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_980b60_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_980b60_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_980b60_Self, field_590, 0x590);
struct Unk_980b60_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_980b60_Self_3b0_528;
struct Unk_980b60_Self_3b0 {
    u64 _0[0xa5];
    Unk_980b60_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_980b60_Self_3b0, field_528, 0x528);
struct Unk_980b60_S0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_980b60_S0, field_18, 0x18);
struct Unk_980b60_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_980b60_Self_3b0_528, field_48, 0x48);
struct Unk_980f80_Self_3b0;
struct Unk_980f80_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_980f80_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_980f80_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_980f80_Self, field_500, 0x500);
struct Unk_980f80_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_980f80_Self_3b0_528;
struct Unk_980f80_Self_3b0 {
    u64 _0[0xa5];
    Unk_980f80_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_980f80_Self_3b0, field_528, 0x528);
struct Unk_980f80_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_980f80_Self_3b0_528, field_48, 0x48);
struct Unk_981540_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_981540_Self_3b0_528;
struct Unk_981540_Self_3b0 {
    u64 _0[0xa5];
    Unk_981540_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_981540_Self_3b0, field_528, 0x528);
struct Unk_981540_Self {
    u64 _0[0x76];
    Unk_981540_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_981540_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_981540_Self, field_500, 0x500);
struct Unk_981540_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_981540_Self_3b0_528, field_48, 0x48);
struct Unk_984ba0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x4b8];
    u32 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_984ba0_Self, field_4c0, 0x4c0);
struct Unk_984ba0_Localb8 {
    u64 _0[0x8];
    u8 field_40[0x10];
    u8 field_50[0x10];
    u8 field_60;
    u8 _61[0x7];
};
PKMN_OFFSET_ASSERT(Unk_984ba0_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_984ba0_Localb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_984ba0_Localb8, field_60, 0x60);
struct Unk_984ba0_Locald8_18;
struct Unk_984ba0_Locald8 {
    u64 field_0;
    Unk_984ba0_Localb8* field_8;
    u64 field_10;
    Unk_984ba0_Locald8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_984ba0_Locald8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_984ba0_Locald8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_984ba0_Locald8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_984ba0_Locald8, field_18, 0x18);
struct Unk_984ba0_Localf8_18;
struct Unk_984ba0_Localf8 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_984ba0_Localf8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_984ba0_Localf8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_984ba0_Localf8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_984ba0_Localf8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_984ba0_Localf8, field_18, 0x18);
struct Unk_984ba0_Localf8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984ba0_Locald8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984ba0_Localf8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984ba0_Localf8_18, field_48, 0x48);
struct Unk_984ba0_Locald8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984ba0_Locald8_18, field_48, 0x48);
struct Unk_986950_Self {
    u64 _0[0x1];
    bool* field_8;
    bool* field_10;
};
PKMN_OFFSET_ASSERT(Unk_986950_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_986950_Self, field_10, 0x10);
struct Unk_986a50_Self {
    u64 _0[0x1];
    bool* field_8;
    bool* field_10;
};
PKMN_OFFSET_ASSERT(Unk_986a50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_986a50_Self, field_10, 0x10);
void Unk_95bd00_call(const Unk_95bd00*);
void Unk_95bd10(void*);
void Unk_95bd30(void*);
void Unk_95bde0_call(const Unk_95bde0*);
void Unk_95bdf0_call(const Unk_95bdf0*);
void Unk_95be00_call(Unk_95be00*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern "C" char* strrchr(const char*, int);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern "C" char* strncpy(char*, const char*, unsigned long);
Unk_963970_Local28 Unk_963a50(const char*, const char*);
Unk_963970_Return Unk_793480(void*);
Unk_96f810_Local38 Unk_ee7920(const Unk_ee72b0_Owner*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_793fb0(Unk_23a8158*, u64, f32, u32);
Unk_b85840_Result* Unk_b85840(void*, u32);
bool Unk_b336a0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b477b0(void*, u64);
void Unk_97a010(void*);
void Unk_b47510(void*, u64, u32);
void Unk_b46f20(void*, u64, u32);
void Unk_b48270_call(const Unk_b48270*, bool);
void Unk_b47a40_call(const Unk_b47a40*, u64, u64);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
void Unk_97dc10(void*);
void Unk_b47a50_call(const Unk_b47a50*, bool, u64, u64, u64, bool);
void Unk_b47a80_call(const Unk_b47a80*);
void Unk_b47ac0(void*);
void Unk_b47fd0(void*, void*);
Unk_984ba0_Localb8 Unk_9849d0(Unk_23c4ef0_Poke*, Unk_5cfaf0_Name const&, u32);
void Unk_981f30(void*, void*, void*);
void Unk_981ff0(void*, void*, u64);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_6191c0(Unk_619060_0*, bool, const u64&);

// 0x710095bc90
void Unk_95bc90(u64 a0, u32 a1) {
    u64 v0;
    switch (a1) {
        case 1: {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_95bd00_call));
            break;
        }
        case 3: {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_95bd10));
            break;
        }
        case 6: {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_95bd30));
            break;
        }
        case 0xc: {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_95bde0_call));
            break;
        }
        case 0xd: {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_95bdf0_call));
            break;
        }
        case 0xe: {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_95be00_call));
            break;
        }
        default:
            return;
    }
    reinterpret_cast<Unk_95bc90_Self*>(a0)->field_1790 = v0;
    reinterpret_cast<Unk_95bc90_Self*>(a0)->field_1798 = 0;
}

// 0x7100963700
void Unk_963700(void* a0, void* a1) {
    Unk_963700_Self* self = static_cast<Unk_963700_Self*>(a0);
    Unk_963700_Arg1* p1_ = static_cast<Unk_963700_Arg1*>(a1);
    Unk_963700_Self_3f0_50* p0 =
        reinterpret_cast<Unk_963700_Self_3f0_50*>(&self->field_3f0->field_50);
    void* r0 = p0->vf0();
    void* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399590::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<u8*>(p0) - 0x50;
    }
    Unk_963700_Arg1_170* p2 = p1_->field_170;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p2->field_158, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p3;
    if (b0) {
        p3 = p2->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p2->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p2->field_158, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p3 = p2->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p2), static_cast<Unk_2399590*>(p1), nullptr);
    __atomic_exchange_n(&*&p2->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p3));
}

// 0x7100963970
Unk_963970_Return Unk_963970(u64, void* a1) {
    Unk_963970_Arg1* p1_ = static_cast<Unk_963970_Arg1*>(a1);
    Unk_963970_Return result;
    void* p0 = p1_->field_8;
    char* r0 = strrchr(static_cast<const char*>(p0), 0x2e);
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_963970_Local130 l0;
    l0.field_f0 = 0;
    l0.field_f8 = 0;
    l0.field_e0 = 0;
    l0.field_e8 = 0;
    l0.field_d0 = 0;
    l0.field_d8 = 0;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_b0 = 0;
    l0.field_b8 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    l0.field_80 = 0;
    l0.field_88 = 0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    strncpy(reinterpret_cast<char*>(&l0), static_cast<const char*>(p0),
            reinterpret_cast<u64>(r0) - reinterpret_cast<u64>(p0));
    Unk_963970_Local28 l1 = Unk_963a50(reinterpret_cast<const char*>(&l0), "_g.ptcl");
    new (&result) Unk_963970_Return(Unk_793480(&l1));
    Unk_963970_Local28_0* p1 = l1.field_0;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_963970_Local28_0_48*>(&p1->field_48)->vf3();
    l1.field_0 = nullptr;
    return result;
}

// 0x7100969be0
u64 Unk_969be0(void* a0, void* a1) {
    Unk_969be0_Self* self = static_cast<Unk_969be0_Self*>(a0);
    Unk_969be0_Self_b0_0** p0 = self->field_b0;
    Unk_969be0_Self_b0_0** p1 = self->field_b8;
    Unk_969be0_Self_b0_0** p2 = p0;
    Unk_969be0_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_969be0_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e3bf8::Unk_GetType())) {
            p2 = p2 + 1;
        } else {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}

// 0x710096f690
bool Unk_96f690(void* a0, void* a1, void* a2) {
    Unk_96f690_Self* self = static_cast<Unk_96f690_Self*>(a0);
    float32x4_t** p1_ = static_cast<float32x4_t**>(a1);
    float32x4_t** p2_ = static_cast<float32x4_t**>(a2);
    Unk_96f690_Self_8_4a8* p0 = self->field_8->field_4a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_96f690_Self_8_4a8_10* p1 = p0->field_10;
    if (p1 == nullptr) {
        return false;
    }
    Unk_96f690_Self_8_4a8_10_58* p2 = p1->field_58;
    float32x4_t* p3 = *p1_;
    float32x4_t* p4 = *p2_;
    if (p2->field_58 == 0) {
        p2->field_58 = p2->field_60->vf0();
    }
    __atomic_fetch_add(&p2->field_54, 1, __ATOMIC_ACQ_REL);
    reinterpret_cast<Unk_Vector&>(*p3) = reinterpret_cast<Unk_Vector&>(p1->field_1a8->field_f0);
    float32x4_t v0 = p1->field_1a8->field_e0;
    float32x4_t v1 = *p3;
    float32x4_t v2 = v0 - v1;
    *p4 = v2;
    Unk_96f690_Self_8_4a8_10_58* p5 = p1->field_58;
    if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) != 1) {
        return true;
    }
    p5->field_60 = nullptr;
    p1->vf3(v2, v1);
    return true;
}

// 0x710096f810
bool Unk_96f810(void*, void* a1, void* a2) {
    float32x4_t** p1_ = static_cast<float32x4_t**>(a1);
    float32x4_t** p2_ = static_cast<float32x4_t**>(a2);
    float32x4_t* p0 = *p1_;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    float32x4_t* p2 = *p2_;
    Unk_24ba5a8_Data_0_88* p3 = p1->field_88;
    Unk_96f810_Local38 l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf2();
        new (&l0) Unk_96f810_Local38(Unk_ee7920(reinterpret_cast<const Unk_ee72b0_Owner*>(p3)));
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf3();
    } else {
        new (&l0) Unk_96f810_Local38(Unk_ee7920(nullptr));
    }
    Unk_96f810_Local38_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_Vector&>(*p0) = reinterpret_cast<Unk_Vector&>(p4->field_1a8->field_f0);
    float32x4_t v0 = p4->field_1a8->field_e0;
    float32x4_t v1 = *p0;
    float32x4_t v2 = v0 - v1;
    *p2 = v2;
    Unk_96f810_Local38_0_58* p5 = p4->field_58;
    if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p5->field_60 = 0;
        p4->vf3(v2, v1);
    }
    l0.field_0 = nullptr;
    return true;
}

// 0x710096f900
bool Unk_96f900(void* a0, void* a1, void* a2) {
    Unk_96f900_Self_0** self = static_cast<Unk_96f900_Self_0**>(a0);
    float32x4_t** p1_ = static_cast<float32x4_t**>(a1);
    float32x4_t** p2_ = static_cast<float32x4_t**>(a2);
    Unk_96f900_Self_0_4a8* p0 = (*self)->field_4a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_96f900_Self_0_4a8_10* p1 = p0->field_10;
    if (p1 == nullptr) {
        return false;
    }
    Unk_96f900_Self_0_4a8_10_58* p2 = p1->field_58;
    float32x4_t* p3 = *p1_;
    float32x4_t* p4 = *p2_;
    if (p2->field_58 == 0) {
        p2->field_58 = p2->field_60->vf0();
    }
    __atomic_fetch_add(&p2->field_54, 1, __ATOMIC_ACQ_REL);
    reinterpret_cast<Unk_Vector&>(*p3) = reinterpret_cast<Unk_Vector&>(p1->field_1a8->field_f0);
    float32x4_t v0 = p1->field_1a8->field_e0;
    float32x4_t v1 = *p3;
    float32x4_t v2 = v0 - v1;
    *p4 = v2;
    Unk_96f900_Self_0_4a8_10_58* p5 = p1->field_58;
    if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) != 1) {
        return true;
    }
    p5->field_60 = nullptr;
    p1->vf3(v2, v1);
    return true;
}

// 0x710096fe70
Unk_d0c0_String Unk_96fe70(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710096ff20
Unk_d0c0_String Unk_96ff20(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710096ffd0
Unk_d0c0_String Unk_96ffd0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100970390
float32x4_t Unk_970390(void* a0) {
    Unk_970390_Self* self = static_cast<Unk_970390_Self*>(a0);
    return self->field_3c0 + self->field_3d0 + self->field_3e0 + self->field_420 + self->field_430;
}

// 0x7100972c60
float32x4_t Unk_972c60(void* a0) {
    Unk_972c60_Self* self = static_cast<Unk_972c60_Self*>(a0);
    return self->field_440 + self->field_450;
}

// 0x710097d9a0
void Unk_97d9a0(void* a0, u64 a1, f32 a2, u32 a3) {
    Unk_97d9a0_S1 l1;
    Unk_97d9a0_S0 l0;
    Unk_23d19d8* r0 = Unk_59bee0<Unk_23d19d8>(static_cast<Unk_27771c8*>(a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23d19d8>*>(&l0));
    if (r0 != nullptr) {
        Unk_986bc0_Result_c0* p0 = r0->field_c0;
        if (p0 != nullptr) {
            Unk_793fb0(static_cast<Unk_23a8158*>(p0->field_78), a1, a2, a3);
        }
    }
    Unk_23d1af8* r1 = Unk_59bee0<Unk_23d1af8>(static_cast<Unk_27771c8*>(a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23d1af8>*>(&l1));
    if (r1 == nullptr) {
        return;
    }
    if (static_cast<u32>(r1->field_c8 - r1->field_c0 >> 3) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_b85840_Result* r2 = Unk_b85840(r1, v0);
        if (r2 != nullptr) {
            Unk_793fb0(static_cast<Unk_23a8158*>(r2->field_78), a1, a2, a3);
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 < static_cast<u32>(r1->field_c8 - r1->field_c0 >> 3));
}

// 0x710097e740
bool Unk_97e740(Unk_23c4ef0_Poke* a0) {
    Unk_97e740_Self* self = reinterpret_cast<Unk_97e740_Self*>(a0);
    Unk_97e740_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97e740_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    bool r0 = Unk_b336a0(reinterpret_cast<const Unk_b33500_Self*>(p0),
                         Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97e740_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    bool v0;
    if (r0) {
        Unk_97e740_Self_3b0_528* p1 = self->field_3b0->field_528;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_97e740_Self_3b0_528_48*>(&p1->field_48)->vf2();
        }
        bool r1 = Unk_b336a0(reinterpret_cast<const Unk_b33500_Self*>(p1),
                             Unk_239a418_Ref<Unk_239a418>(self->field_508));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_97e740_Self_3b0_528_48*>(&p1->field_48)->vf3();
        }
        if (r1) {
            Unk_97e740_Self_3b0_528* p2 = self->field_3b0->field_528;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_97e740_Self_3b0_528_48*>(&p2->field_48)->vf2();
            }
            bool r2 = Unk_b336a0(reinterpret_cast<const Unk_b33500_Self*>(p2),
                                 Unk_239a418_Ref<Unk_239a418>(self->field_588));
            if (p2 != nullptr) {
                reinterpret_cast<Unk_97e740_Self_3b0_528_48*>(&p2->field_48)->vf3();
                v0 = r2;
            } else {
                v0 = r2;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x710097f190
void Unk_97f190(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1, bool a2) {
    Unk_97f190_Self* self = reinterpret_cast<Unk_97f190_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    Unk_97f190_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97f190_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97f190_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_b477b0(p2, reinterpret_cast<u64>(&a1));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_97a010(self);
}

// 0x710097f390
void Unk_97f390(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1, bool a2) {
    Unk_97f390_Self* self = reinterpret_cast<Unk_97f390_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    Unk_97f390_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97f390_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97f390_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        Unk_b47510(nullptr, reinterpret_cast<u64>(&a1), a2 & 1);
    } else {
        Unk_b47510(p2, reinterpret_cast<u64>(&a1), a2 & 1);
        reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
    }
}

// 0x710097f590
void Unk_97f590(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1, s32 a2) {
    Unk_97f590_Self* self = reinterpret_cast<Unk_97f590_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    Unk_97f590_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97f590_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97f590_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        Unk_b46f20(nullptr, reinterpret_cast<u64>(&a1), a2);
    } else {
        Unk_b46f20(p2, reinterpret_cast<u64>(&a1), a2);
        reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
    }
}

// 0x710097fdd0
void Unk_97fdd0(void* a0, bool a1) {
    Unk_97fdd0_Self* self = static_cast<Unk_97fdd0_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    Unk_97fdd0_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97fdd0_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97fdd0_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        Unk_b48270_call(nullptr, (a1 & 1) != 0);
    } else {
        Unk_b48270_call(reinterpret_cast<const Unk_b48270*>(p2), (a1 & 1) != 0);
        reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
    }
}

// 0x710097ffc0
void Unk_97ffc0(Unk_23c4ef0_Poke* a0, void* a1) {
    Unk_97ffc0_Self* self = reinterpret_cast<Unk_97ffc0_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    u32 v0 = self->field_590;
    if (v0 >= 0x10) {
        abort();
    }
    Unk_97ffc0_Self_3b0* p0 = self->field_3b0;
    u64 v1 = reinterpret_cast<Unk_97ffc0_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[v0].field_18;
    Unk_97ffc0_Self_3b0_528* p1 = p0->field_528;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_97ffc0_Self_3b0_528_48*>(&p1->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_97ffc0_Self_3b0_528_48*>(&p1->field_48)->vf3();
    }
    void* p2 = l0.m_ptr;
    Unk_23cf990* p3;
    if (p2 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p2).Release();
        p3 = r0;
    } else {
        p3 = nullptr;
    }
    Unk_b47a40_call(reinterpret_cast<const Unk_b47a40*>(p3), v1, reinterpret_cast<u64>(a1));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23cf990_Object_48*>(&p3->field_48)->vf3();
    }
    if (self->field_4c0 == 2) {
        u32 v2 = self->field_3b8;
        Unk_97ffc0_Local60 l1;
        l1.field_0 = 0;
        l1.field_4 = 0;
        l1.field_8 = 0;
        l1.field_c = 0;
        l1.field_10 = 0;
        l1.field_18 = static_cast<u32>(-1);
        Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l1),
                    static_cast<const Unk_762fd0*>(self->field_3b0->vf255(v2)));
        *reinterpret_cast<Unk_Block<0x1c>*>(self->field_4e0) =
            *reinterpret_cast<Unk_Block<0x1c>*>(&l1);
        Unk_97dc10(self);
    }
}

// 0x7100980b60
void Unk_980b60(void* a0, u64 a1) {
    Unk_980b60_Self* self = static_cast<Unk_980b60_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    u32 v0 = self->field_590;
    if (v0 >= 0x10) {
        abort();
    }
    Unk_980b60_Self_3b0* p0 = self->field_3b0;
    u64 v1 = reinterpret_cast<Unk_980b60_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[v0].field_18;
    Unk_980b60_Self_3b0_528* p1 = p0->field_528;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_980b60_Self_3b0_528_48*>(&p1->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_980b60_Self_3b0_528_48*>(&p1->field_48)->vf3();
    }
    void* p2 = l0.m_ptr;
    Unk_23cf990* p3;
    if (p2 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p2).Release();
        p3 = r0;
    } else {
        p3 = nullptr;
    }
    Unk_b47a50_call(reinterpret_cast<const Unk_b47a50*>(p3), true, v1, 0, a1, false);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23cf990_Object_48*>(&p3->field_48)->vf3();
    }
}

// 0x7100980f80
void Unk_980f80(Unk_23c4ef0_Poke* a0) {
    Unk_980f80_Self* self = reinterpret_cast<Unk_980f80_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    Unk_980f80_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_980f80_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_980f80_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_b47a80_call(reinterpret_cast<const Unk_b47a80*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
    }
}

// 0x7100981540
void Unk_981540(void* a0, void* a1) {
    Unk_981540_Self* self = static_cast<Unk_981540_Self*>(a0);
    Unk_981540_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_981540_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_981540_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_b47ac0(p2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
    }
    void* p3 = l0.m_ptr;
    Unk_23cf990* p4;
    if (p3 != nullptr) {
        Unk_23cf990* r1 = Unk_LockAs<Unk_23cf990>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    Unk_b47fd0(p4, a1);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23cf990_Object_48*>(&p4->field_48)->vf3();
}

// 0x7100984ba0
void Unk_984ba0(Unk_23c4ef0_Poke* a0,
                const Unk_5cfaf0_Name& a1,
                const Unk_5cfaf0_Name& a2,
                s32 a3) {
    Unk_984ba0_Self* self = reinterpret_cast<Unk_984ba0_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    if (self->field_4c0 != 2) {
        return;
    }
    Unk_984ba0_Localb8 l0 = Unk_9849d0(
        reinterpret_cast<Unk_23c4ef0_Poke*>(self),
        *reinterpret_cast<const Unk_5cfaf0_Name*>(const_cast<Unk_5cfaf0_Name*>(&a2)), a3);
    Unk_984ba0_Locald8 l1;
    if (l0.field_60 != 0) {
        u64 v0 = Unk_Hash(reinterpret_cast<const char*>(l0.field_40));
        l1.field_0 = v0;
        l1.field_8 = reinterpret_cast<Unk_984ba0_Localb8*>(l0.field_40);
        l1.field_10 = 0xf;
        l1.field_18 = nullptr;
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(l0.field_50));
        Unk_984ba0_Localf8 l2;
        l2.field_0 = v1;
        l2.field_8 = l0.field_50;
        l2.field_10 = 0xf;
        l2.field_18 = nullptr;
        Unk_981f30(self, &l1, &l2);
        Unk_984ba0_Localf8_18* p0 = l2.field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_984ba0_Localf8_18_48*>(&p0->field_48)->vf3();
            l2.field_18 = nullptr;
        }
        Unk_984ba0_Locald8_18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_984ba0_Locald8_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1.field_0 = v2;
    l1.field_8 = &l0;
    l1.field_10 = 0x3f;
    l1.field_18 = nullptr;
    Unk_981ff0(self, &l1, reinterpret_cast<u64>(&a1));
    Unk_984ba0_Locald8_18* p2 = l1.field_18;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_984ba0_Locald8_18_48*>(&p2->field_48)->vf3();
    l1.field_18 = nullptr;
}

// 0x7100986950
bool Unk_986950(void* a0, void* a1) {
    Unk_986950_Self* self = static_cast<Unk_986950_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    bool* p0 = self->field_8;
    void* p1 = *p1_;
    Unk_619060(static_cast<Unk_619060_0*>(p1), *p0, 8);
    Unk_619060(static_cast<Unk_619060_0*>(p1), *self->field_10, 0x10);
    return false;
}

// 0x7100986a50
bool Unk_986a50(void* a0, void* a1) {
    Unk_986a50_Self* self = static_cast<Unk_986a50_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    bool* p0 = self->field_8;
    void* p1 = *p1_;
    Unk_6191c0(static_cast<Unk_619060_0*>(p1), *p0, 0xa);
    Unk_6191c0(static_cast<Unk_619060_0*>(p1), *self->field_10, 0x12);
    return false;
}
