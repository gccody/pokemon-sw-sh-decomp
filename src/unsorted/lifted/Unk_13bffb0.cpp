// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13b2310;
struct Unk_13b2330;
struct Unk_13cb390;
struct Unk_59a250;
struct Unk_5b9220_Motion;
struct Unk_b4c060;
struct Unk_d4fba0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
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
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_13bffb0_S5 {
    virtual void* vf0();
};
struct Unk_13bffb0_Local60 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13bffb0_Local60, field_4, 0x4);
struct Unk_5b9220_Result_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bffb0_S6 {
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
struct Unk_13bffb0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_S0, field_1a0, 0x1a0);
struct Unk_13bffb0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bffb0_Arg1, field_10, 0x10);
struct Unk_13bffb0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_S1, field_10, 0x10);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_13bffb0_S3;
struct Unk_13bffb0_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3b8];
    Unk_13bffb0_S3** field_408;
    Unk_13bffb0_S3** field_410;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13bffb0_S4, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13bffb0_S4, field_410, 0x410);
struct Unk_13bffb0_S3 {
    u64 _0[0xc];
    Unk_13bffb0_S5* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_S3, field_60, 0x60);
struct Unk_5b9220_Result_18;
struct Unk_5b9220_Result {
    u64 field_0;
    u8 _8[0x10];
    Unk_5b9220_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_18, 0x18);
struct Unk_13bffb0_S2 {
    u64 _0[0x9];
    Unk_13bffb0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13bffb0_S2, field_48, 0x48);
struct Unk_5b9220_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result_18, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_13c0210_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f64);
};
struct Unk_13c0210_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c0210_S0, field_1a0, 0x1a0);
struct Unk_13c0210_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c0210_Arg1, field_8, 0x8);
struct Unk_13c0210_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c0210_S1, field_10, 0x10);
struct Unk_13c0210_S3 {
    u64 _0[0x42];
    u64 field_210;
};
PKMN_OFFSET_ASSERT(Unk_13c0210_S3, field_210, 0x210);
struct Unk_13c0210_S2 {
    u64 _0[0x9];
    Unk_13c0210_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c0210_S2, field_48, 0x48);
struct Unk_13c0210_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c0210_S5, field_48, 0x48);
struct Unk_13c46c0_Self_84_3c0_0_50 {
    virtual void* vf0();
};
struct Unk_13c46c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c46c0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c46c0_Arg1, field_8, 0x8);
struct Unk_13c46c0_Self_84_3c0_0;
struct Unk_13c46c0_Self_84 {
    u64 _0[0x78];
    Unk_13c46c0_Self_84_3c0_0** field_3c0;
    Unk_13c46c0_Self_84_3c0_0** field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_13c46c0_Self_84, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c46c0_Self_84, field_3c8, 0x3c8);
struct Unk_13c46c0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c46c0_S0, field_10, 0x10);
struct Unk_13c46c0_Self;
struct Unk_13c46c0_Self_84_3c0_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13c46c0_Self_84_3c0_0, field_50, 0x50);
struct Unk_13c46c0_S1 {
    u64 _0[0x9];
    Unk_13c46c0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c46c0_S1, field_48, 0x48);
struct Unk_13c46c0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c46c0_S3, field_48, 0x48);
struct Unk_2434918 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_13c47d0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    f64 field_10;
    f64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13c47d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c47d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c47d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13c47d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13c47d0_Arg1, field_28, 0x28);
struct Unk_13c4820_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    f64 field_10;
    f64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13c4820_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c4820_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c4820_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13c4820_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13c4820_Arg1, field_28, 0x28);
struct Unk_13c4fd0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c4fd0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c4fd0_S0, field_1a0, 0x1a0);
struct Unk_13c4fd0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c4fd0_Arg1, field_8, 0x8);
struct Unk_13c4fd0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c4fd0_S1, field_10, 0x10);
struct Unk_13c4fd0_S2 {
    u64 _0[0x9];
    Unk_13c4fd0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c4fd0_S2, field_48, 0x48);
struct Unk_13c4fd0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c4fd0_S4, field_48, 0x48);
struct Unk_23ea898 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60 {
    u32 _0[0x19d];
    u32 field_674;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_674, 0x674);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_13c6810_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c6810_Arg1, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2435880;
struct Unk_13c74e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2435880* vf2(u64, u64);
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
struct Unk_2435880 {
    Unk_2435880(u64, void*, void*, void*);
    u64 _0[0x1];
    Unk_13c74e0_Arg1* field_8;
    Unk_2435880* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2435880, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435880, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2435880, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435880, field_20, 0x20);
struct Unk_13c74e0_Return {
    Unk_13c74e0_Return() {}
    Unk_13c74e0_Return(const Unk_13c74e0_Return&);
    Unk_2435880* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c74e0_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_13c74e0_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_2435880** field_3c8;
    Unk_2435880** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_2435880** field_3f8;
    Unk_2435880** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c74e0_Self, field_420, 0x420);
struct Unk_2435a30;
struct Unk_13c7730_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2435a30* vf2(u64, u64);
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
struct Unk_2435a30 {
    Unk_2435a30(u64, void*, void*, void*);
    u64 _0[0x1];
    Unk_13c7730_Arg1* field_8;
    Unk_2435a30* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2435a30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_20, 0x20);
struct Unk_13c7730_Return {
    Unk_13c7730_Return() {}
    Unk_13c7730_Return(const Unk_13c7730_Return&);
    Unk_2435a30* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c7730_Return, field_0, 0x0);
struct Unk_13c7730_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_2435a30** field_3c8;
    Unk_2435a30** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_2435a30** field_3f8;
    Unk_2435a30** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c7730_Self, field_420, 0x420);
struct Unk_2435958;
struct Unk_13c7af0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2435958* vf2(u64, u64);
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
struct Unk_2435958 {
    Unk_2435958(u64, void*, void*);
    u64 _0[0x1];
    Unk_13c7af0_Arg1* field_8;
    Unk_2435958* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2435958, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435958, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2435958, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435958, field_20, 0x20);
struct Unk_13c7af0_Return {
    Unk_13c7af0_Return() {}
    Unk_13c7af0_Return(const Unk_13c7af0_Return&);
    Unk_2435958* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c7af0_Return, field_0, 0x0);
struct Unk_13c7af0_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_2435958** field_3c8;
    Unk_2435958** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_2435958** field_3f8;
    Unk_2435958** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c7af0_Self, field_420, 0x420);
struct Unk_24357a8;
struct Unk_13c7d30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24357a8* vf2(u64, u64);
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
struct Unk_24357a8 {
    Unk_24357a8(u64, void*, void*);
    u64 _0[0x1];
    Unk_13c7d30_Arg1* field_8;
    Unk_24357a8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24357a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24357a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24357a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24357a8, field_20, 0x20);
struct Unk_13c7d30_Return {
    Unk_13c7d30_Return() {}
    Unk_13c7d30_Return(const Unk_13c7d30_Return&);
    Unk_24357a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c7d30_Return, field_0, 0x0);
struct Unk_13c7d30_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_24357a8** field_3c8;
    Unk_24357a8** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_24357a8** field_3f8;
    Unk_24357a8** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c7d30_Self, field_420, 0x420);
struct Unk_2435b08;
struct Unk_13c96d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2435b08* vf2(u64, u64);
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
struct Unk_2435b08 {
    Unk_2435b08(u64, void*, void*);
    u64 _0[0x1];
    Unk_13c96d0_Arg1* field_8;
    Unk_2435b08* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2435b08, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_20, 0x20);
struct Unk_5cfad0_Literal;
struct Unk_13c96d0_Return {
    Unk_13c96d0_Return() {}
    Unk_13c96d0_Return(const Unk_13c96d0_Return&);
    Unk_2435b08* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c96d0_Return, field_0, 0x0);
struct Unk_13c96d0_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_2435b08** field_3c8;
    Unk_2435b08** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_2435b08** field_3f8;
    Unk_2435b08** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c96d0_Self, field_420, 0x420);
struct Unk_2435be0;
struct Unk_13c9910_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2435be0* vf2(u64, u64);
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
struct Unk_2435be0 {
    Unk_2435be0(u64, void*, void*);
    u64 _0[0x1];
    Unk_13c9910_Arg1* field_8;
    Unk_2435be0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2435be0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435be0, field_20, 0x20);
struct Unk_13c9910_Return {
    Unk_13c9910_Return() {}
    Unk_13c9910_Return(const Unk_13c9910_Return&);
    Unk_2435be0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c9910_Return, field_0, 0x0);
struct Unk_13c9910_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_2435be0** field_3c8;
    Unk_2435be0** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_2435be0** field_3f8;
    Unk_2435be0** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c9910_Self, field_420, 0x420);
struct Unk_24356d0;
struct Unk_13c9b50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24356d0* vf2(u64, u64);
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
struct Unk_24356d0 {
    Unk_24356d0(u64, void*, void*);
    u64 _0[0x1];
    Unk_13c9b50_Arg1* field_8;
    Unk_24356d0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24356d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_20, 0x20);
struct Unk_13c9b50_Return {
    Unk_13c9b50_Return() {}
    Unk_13c9b50_Return(const Unk_13c9b50_Return&);
    Unk_24356d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c9b50_Return, field_0, 0x0);
struct Unk_13c9b50_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_24356d0** field_3c8;
    Unk_24356d0** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_24356d0** field_3f8;
    Unk_24356d0** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13c9b50_Self, field_420, 0x420);
struct Unk_13ca640_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13ca640_Self {
    u64 _0[0x1];
    void* field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13ca640_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ca640_Self, field_10, 0x10);
struct Unk_13ca640_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ca640_Arg1_0, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
u32 Unk_59a250_get(const Unk_59a250*);
u64 Unk_59a930(void*, void*);
Unk_5b9220_Result* Unk_5b9220(const Unk_5b9220_Motion&);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u64* Unk_13b2310_getField68Ptr(Unk_13b2310*);
u64* Unk_13b2330_getField70Ptr(Unk_13b2330*);
void Unk_d27340(void*, u32, u32, bool, f32, f32);
void Unk_d21110(void*, u32, u32, bool, bool, f32, f32);
u16 Unk_d4fba0_getField5c0(const Unk_d4fba0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_13fa0c0(void*, void*, void*);

// 0x71013bffb0
u64 Unk_13bffb0(void*, void* a1) {
    Unk_13bffb0_Arg1* p1_ = static_cast<Unk_13bffb0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0xcbf29ce484222645;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_13bffb0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13bffb0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    u64 v3;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        Unk_13bffb0_S3** p5 =
            reinterpret_cast<Unk_13bffb0_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_408;
        void* p8;
        if (p5 != reinterpret_cast<Unk_13bffb0_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_410) {
            Unk_13bffb0_S3* p6 = *p5;
            if (p6 != nullptr) {
                Unk_13bffb0_S5* p7 = p6->field_60;
                if (p7 != nullptr) {
                    void* r1 = p7->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    Unk_23982a8::Unk_GetType())) {
                        p8 = nullptr;
                    } else {
                        p8 = reinterpret_cast<u8*>(p7) - 0x50;
                    }
                } else {
                    p8 = nullptr;
                }
            } else {
                p8 = nullptr;
            }
        } else {
            p8 = nullptr;
        }
        if (Unk_59a250_get(static_cast<const Unk_59a250*>(p8)) > v1) {
            u64 l2;
            Unk_13bffb0_Local60 l1;
            l1.field_0 = 1;
            l1.field_4 = v1;
            l2 = Unk_59a930(p8, &l1);
            Unk_5b9220_Result* r2 = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l2));
            u64 v2 = r2->field_0;
            Unk_5b9220_Result_18* p9 = r2->field_18;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_5b9220_Result_18_48*>(&p9->field_48)->vf2();
                reinterpret_cast<Unk_5b9220_Result_18_48*>(&p9->field_48)->vf3();
                v3 = v2;
            } else {
                v3 = v2;
            }
        } else {
            v3 = 0xcbf29ce484222645;
        }
    }
    reinterpret_cast<Unk_13bffb0_S6*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v3;
}

// 0x71013c0210
u64 Unk_13c0210(void*, void* a1) {
    Unk_13c0210_Arg1* p1_ = static_cast<Unk_13c0210_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_13c0210_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c0210_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    f64 v1 = static_cast<f64>(reinterpret_cast<f32 (*)(void*)>(
        (*reinterpret_cast<Unk_13c0210_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_210)(
        reinterpret_cast<u8*>(p4) - 0x50));
    u64 v2 = Unk_Bits(v1);
    reinterpret_cast<Unk_13c0210_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3(v1);
    return v2;
}

// 0x71013c46c0
u64 Unk_13c46c0(void* a0, void* a1) {
    Unk_13c46c0_Self* self = static_cast<Unk_13c46c0_Self*>(a0);
    Unk_13c46c0_Arg1* p1_ = static_cast<Unk_13c46c0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    if (v0 == 0xcbf29ce484222645) {
        return 1;
    }
    Unk_13c46c0_Self_84* p0 =
        *reinterpret_cast<Unk_13c46c0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_13c46c0_Self_84_3c0_0** p1 = p0->field_3c0;
    Unk_13c46c0_Self_84_3c0_0** p2 = p0->field_3c8;
    Unk_13c46c0_Self_84_3c0_0** p3 = p1;
    Unk_13c46c0_Self_84_3c0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return 1;
        }
        Unk_13c46c0_Self_84_3c0_0* p4 = *p3;
        if (p4 != nullptr &&
            *Unk_13b2310_getField68Ptr(reinterpret_cast<Unk_13b2310*>(p4)) == 0x4c1d933cee18a4ea &&
            v0 == *Unk_13b2330_getField70Ptr(reinterpret_cast<Unk_13b2330*>(*p3))) {
            p5 = reinterpret_cast<Unk_13c46c0_Self_84_3c0_0_50*>(&(*p3)->field_50);
            void* r0 = p5->vf0();
            Unk_239a418_Type* r1 = Unk_2434918::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c46c0_S1*>(reinterpret_cast<u8*>(p5) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p5) - 0x50 + 0x48);
    reinterpret_cast<Unk_13c46c0_S2*>(reinterpret_cast<u8*>(p5) - 0x50 + 0x48)->vf3();
    return 0;
}

// 0x71013c47d0
u64 Unk_13c47d0(u64, void* a1) {
    Unk_13c47d0_Arg1* p1_ = static_cast<Unk_13c47d0_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_d27340(&l0, p1_->field_20, p1_->field_28, false, static_cast<f32>(p1_->field_10),
               static_cast<f32>(p1_->field_18));
    return 0;
}

// 0x71013c4820
u64 Unk_13c4820(u64, void* a1) {
    Unk_13c4820_Arg1* p1_ = static_cast<Unk_13c4820_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_d21110(&l0, p1_->field_20, p1_->field_28, 1, 0, static_cast<f32>(p1_->field_10),
               static_cast<f32>(p1_->field_18));
    return 0;
}

// 0x71013c4fd0
u64 Unk_13c4fd0(void*, void* a1) {
    Unk_13c4fd0_Arg1* p1_ = static_cast<Unk_13c4fd0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23ea898::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_13c4fd0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c4fd0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    u64 v1 = Unk_d4fba0_getField5c0(
        reinterpret_cast<const Unk_d4fba0*>(reinterpret_cast<u8*>(p4) - 0x50));
    reinterpret_cast<Unk_13c4fd0_S3*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x71013c6810
u64 Unk_13c6810(void*, void* a1) {
    Unk_13c6810_Arg1* p1_ = static_cast<Unk_13c6810_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return 0;
    }
    p1->field_674 = static_cast<u32>(p1_->field_8);
    return 1;
}

// 0x71013c74e0
Unk_13c74e0_Return Unk_13c74e0(void* a0, void* a1, void* a2, u64 a3, void* a4) {
    Unk_13c74e0_Self* self = static_cast<Unk_13c74e0_Self*>(a0);
    Unk_13c74e0_Arg1* p1_ = static_cast<Unk_13c74e0_Arg1*>(a1);
    Unk_13c74e0_Return result;
    u64 l0;
    l0 = a3;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_2435880* r1 = p1_->vf2(0x160, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2435880(reinterpret_cast<u64>(p1_), a2, &l0, a4);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x160;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_2435880> l1((r1));
            Unk_2435880** p0 = self->field_3f8;
            Unk_2435880** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_2435880* p2 = l1.m_ptr;
                l1.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_2435880** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_2435880> l2((r1));
        Unk_2435880** p4 = self->field_3c8;
        Unk_2435880** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_2435880* p6 = l2.m_ptr;
            l2.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_2435880** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l2)));
    }
    return result;
}

// What a motion is started with (src/unsorted/unk_133d350/Unk_13c13b0.cpp).
struct Unk_13c13b0_Motion {
    Unk_13c13b0_Motion(const Unk_13c13b0_Motion& other);
    ~Unk_13c13b0_Motion();
    u64 _0[0x7];
};

// 0x71013c7730
Unk_13c7730_Return Unk_13c7730(void* a0, void* a1, void* a2, u64 a3, Unk_13c13b0_Motion a4) {
    Unk_13c7730_Self* self = static_cast<Unk_13c7730_Self*>(a0);
    Unk_13c7730_Arg1* p1_ = static_cast<Unk_13c7730_Arg1*>(a1);
    Unk_13c7730_Return result;
    u64 l0;
    l0 = a3;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_2435a30* r1 = p1_->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2435a30(reinterpret_cast<u64>(p1_), a2, &l0, &a4);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x150;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_2435a30> l1((r1));
            Unk_2435a30** p0 = self->field_3f8;
            Unk_2435a30** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_2435a30* p2 = l1.m_ptr;
                l1.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_2435a30** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_2435a30> l2((r1));
        Unk_2435a30** p4 = self->field_3c8;
        Unk_2435a30** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_2435a30* p6 = l2.m_ptr;
            l2.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_2435a30** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l2)));
    }
    return result;
}

// 0x71013c7af0
Unk_13c7af0_Return Unk_13c7af0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_13c7af0_Self* self = static_cast<Unk_13c7af0_Self*>(a0);
    Unk_13c7af0_Arg1* p1_ = static_cast<Unk_13c7af0_Arg1*>(a1);
    Unk_13c7af0_Return result;
    u64 l0;
    l0 = a3;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_2435958* r1 = p1_->vf2(0x120, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2435958(reinterpret_cast<u64>(p1_), a2, &l0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x120;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_2435958> l1((r1));
            Unk_2435958** p0 = self->field_3f8;
            Unk_2435958** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_2435958* p2 = l1.m_ptr;
                l1.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_2435958** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_2435958> l2((r1));
        Unk_2435958** p4 = self->field_3c8;
        Unk_2435958** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_2435958* p6 = l2.m_ptr;
            l2.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_2435958** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l2)));
    }
    return result;
}

// 0x71013c7d30
Unk_13c7d30_Return Unk_13c7d30(void* a0, void* a1, void* a2, u64 a3) {
    Unk_13c7d30_Self* self = static_cast<Unk_13c7d30_Self*>(a0);
    Unk_13c7d30_Arg1* p1_ = static_cast<Unk_13c7d30_Arg1*>(a1);
    Unk_13c7d30_Return result;
    u64 l0;
    l0 = a3;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_24357a8* r1 = p1_->vf2(0x140, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_24357a8(reinterpret_cast<u64>(p1_), a2, &l0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_24357a8> l1((r1));
            Unk_24357a8** p0 = self->field_3f8;
            Unk_24357a8** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_24357a8* p2 = l1.m_ptr;
                l1.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_24357a8** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_24357a8> l2((r1));
        Unk_24357a8** p4 = self->field_3c8;
        Unk_24357a8** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_24357a8* p6 = l2.m_ptr;
            l2.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_24357a8** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l2)));
    }
    return result;
}

struct Unk_13c96d0_Args;
// 0x71013c96d0
Unk_13c96d0_Return Unk_13c96d0(void* a0,
                               void* a1,
                               const Unk_5cfad0_Literal& a2,
                               const Unk_13c96d0_Args& a3) {
    Unk_13c96d0_Self* self = static_cast<Unk_13c96d0_Self*>(a0);
    Unk_13c96d0_Arg1* p1_ = static_cast<Unk_13c96d0_Arg1*>(a1);
    Unk_13c96d0_Return result;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_2435b08* r1 = p1_->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2435b08(reinterpret_cast<u64>(p1_), const_cast<Unk_5cfad0_Literal*>(&a2),
                         const_cast<Unk_13c96d0_Args*>(&a3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x150;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_2435b08> l0((r1));
            Unk_2435b08** p0 = self->field_3f8;
            Unk_2435b08** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_2435b08* p2 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_2435b08** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l0)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_2435b08> l1((r1));
        Unk_2435b08** p4 = self->field_3c8;
        Unk_2435b08** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_2435b08* p6 = l1.m_ptr;
            l1.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_2435b08** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
    }
    return result;
}

struct Unk_13c9910_Args;
// 0x71013c9910
Unk_13c9910_Return Unk_13c9910(void* a0,
                               void* a1,
                               const Unk_5cfad0_Literal& a2,
                               const Unk_13c9910_Args& a3) {
    Unk_13c9910_Self* self = static_cast<Unk_13c9910_Self*>(a0);
    Unk_13c9910_Arg1* p1_ = static_cast<Unk_13c9910_Arg1*>(a1);
    Unk_13c9910_Return result;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_2435be0* r1 = p1_->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2435be0(reinterpret_cast<u64>(p1_), const_cast<Unk_5cfad0_Literal*>(&a2),
                         const_cast<Unk_13c9910_Args*>(&a3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x150;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_2435be0> l0((r1));
            Unk_2435be0** p0 = self->field_3f8;
            Unk_2435be0** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_2435be0* p2 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_2435be0** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l0)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_2435be0> l1((r1));
        Unk_2435be0** p4 = self->field_3c8;
        Unk_2435be0** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_2435be0* p6 = l1.m_ptr;
            l1.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_2435be0** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
    }
    return result;
}

struct Unk_13c9b50_Args;
// 0x71013c9b50
Unk_13c9b50_Return Unk_13c9b50(void* a0,
                               void* a1,
                               const Unk_5cfad0_Literal& a2,
                               const Unk_13c9b50_Args& a3) {
    Unk_13c9b50_Self* self = static_cast<Unk_13c9b50_Self*>(a0);
    Unk_13c9b50_Arg1* p1_ = static_cast<Unk_13c9b50_Arg1*>(a1);
    Unk_13c9b50_Return result;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_24356d0* r1 = p1_->vf2(0x140, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_24356d0(reinterpret_cast<u64>(p1_), const_cast<Unk_5cfad0_Literal*>(&a2),
                         const_cast<Unk_13c9b50_Args*>(&a3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    Unk_Retain(result.field_0, r1);
    u8 v4 = self->field_420;
    if (v4 != 0) {
        {
            Unk_239a418_Ref<Unk_24356d0> l0((r1));
            Unk_24356d0** p0 = self->field_3f8;
            Unk_24356d0** p1 = self->field_400;
            if (p0 < p1) {
                u32 v5 = Unk_2771620;
                u64 v6 = self->field_408;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
                u64 v7 = r2->field_80;
                if (v7 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v7] = v6;
                u64 v8 = r2->field_80;
                r2->field_80 = v8 + 1;
                Unk_24356d0* p2 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p0 = p2;
                u64 v9 = r2->field_80;
                r2->field_80 = v9 - 1;
                Unk_24356d0** p3 = self->field_3f8;
                self->field_3f8 = p3 + 1;
                return result;
            }
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
                self->field_3f0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                    static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l0)));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_24356d0> l1((r1));
        Unk_24356d0** p4 = self->field_3c8;
        Unk_24356d0** p5 = self->field_3d0;
        if (p4 < p5) {
            u32 v10 = Unk_2771620;
            u64 v11 = self->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
            u64 v12 = r3->field_80;
            if (v12 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v12] = v11;
            u64 v13 = r3->field_80;
            r3->field_80 = v13 + 1;
            Unk_24356d0* p6 = l1.m_ptr;
            l1.m_ptr = nullptr;
            *p4 = p6;
            u64 v14 = r3->field_80;
            r3->field_80 = v14 - 1;
            Unk_24356d0** p7 = self->field_3c8;
            self->field_3c8 = p7 + 1;
            return result;
        }
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cb390>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cb390>>>*>(
            self->field_3c0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_13cb390>>(
                static_cast<Unk_239a418_Ref2<Unk_13cb390>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_13cb390>*>(&l1)));
    }
    return result;
}

// 0x71013ca640
u64 Unk_13ca640(void* a0, void* a1) {
    Unk_13ca640_Self* self = static_cast<Unk_13ca640_Self*>(a0);
    Unk_13ca640_Arg1_0** p1_ = static_cast<Unk_13ca640_Arg1_0**>(a1);
    Unk_13ca640_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    void* p1 = self->field_8;
    void* p2 = self->field_10;
    Unk_13ca640_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ca640_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    Unk_13fa0c0(p1, p2, &l0);
    Unk_13ca640_Arg1_0* p3 = l0;
    u64 v0;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_13ca640_Arg1_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    if (p0 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_13ca640_Arg1_0_48*>(&p0->field_48)->vf3();
}
