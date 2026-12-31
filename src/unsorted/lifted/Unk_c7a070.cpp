// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_17c1ba0_T;
struct Unk_239a418;
struct Unk_59b1f0;
struct Unk_59b200;
struct Unk_68da30;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c7a070_Local18 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c7a070_Local18, field_0, 0x0);
struct Unk_c7a070_Self {
    u64 _0[0x138];
    void* field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_c7a070_Self, field_9c0, 0x9c0);
struct Unk_c7b0c0_Self {
    u64 _0[0x36];
    u8 field_1b0[0x220];
    u8 field_3d0[0x240];
    u8 field_610[0x220];
    u8 field_830[0x268];
    u32 field_a98;
};
PKMN_OFFSET_ASSERT(Unk_c7b0c0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_c7b0c0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_c7b0c0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c7b0c0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_c7b0c0_Self, field_a98, 0xa98);
struct Unk_c7b4c0_Self_b58;
struct Unk_c7b4c0_Self {
    u64 _0[0x16b];
    Unk_c7b4c0_Self_b58* field_b58;
    Unk_c7b4c0_Self_b58* field_b60;
};
PKMN_OFFSET_ASSERT(Unk_c7b4c0_Self, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_c7b4c0_Self, field_b60, 0xb60);
struct Unk_c7b4c0_Self_b58 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_c7b4c0_Self_b58, field_0, 0x0);
struct Unk_c7c880_Self_8;
struct Unk_c7c880_Self_20_0;
struct Unk_c7c880_Self {
    u64 field_0;
    Unk_c7c880_Self_8* field_8;
    Unk_c7c880_Self_8* field_10;
    u64 field_18;
    Unk_c7c880_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_c7c880_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7c880_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7c880_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7c880_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7c880_Self, field_20, 0x20);
struct Unk_c7c880_Self_8;
struct Unk_c7c880_Self_8_m1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7c880_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c7c880_Self_8_m1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7c880_Self_8_m1a8, field_48, 0x48);
struct Unk_23dd4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd4d8() {}
};
struct Unk_c7e8e0_Return_18;
struct Unk_c7e8e0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c7e8e0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Return, field_18, 0x18);
struct Unk_c7e8e0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c7e8e0_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_c7e8e0_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Self_18, field_80, 0x80);
struct Unk_c7e8e0_Self {
    u64 _0[0x3];
    Unk_c7e8e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Self, field_18, 0x18);
struct Unk_c7e8e0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7e8e0_Return_18, field_48, 0x48);
struct Unk_c7f650_Return_18;
struct Unk_c7f650_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c7f650_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7f650_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7f650_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7f650_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7f650_Return, field_18, 0x18);
struct Unk_c7f650_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c7f650_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_c7f650_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c7f650_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c7f650_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c7f650_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c7f650_Self_18, field_80, 0x80);
struct Unk_c7f650_Self {
    u64 _0[0x3];
    Unk_c7f650_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7f650_Self, field_18, 0x18);
struct Unk_c7f650_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7f650_Return_18, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_c7f680_Arg1;
struct Unk_c7f680_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c7fc50_Self_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_c7fc50_Self {
    u64 _0[0x20];
    Unk_c7fc50_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_c7fc50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c7fc50_Self, field_108, 0x108);
struct Unk_c81ee0_Arg1 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_c81ee0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c81ee0_Arg1, field_10, 0x10);
struct Unk_23dcdd0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    bool vf12();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c835a0_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c835a0_Self_350_80_60;
struct Unk_c835a0_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c835a0_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c835a0_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c835a0_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c835a0_Self_350_80, field_60, 0x60);
struct Unk_c835a0_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c835a0_Self_350_80_60, field_110, 0x110);
struct Unk_c835a0_Self_350;
struct Unk_c835a0_Self {
    u64 _0[0x6a];
    Unk_c835a0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c835a0_Self, field_350, 0x350);
struct Unk_c835a0_Self_350 {
    u64 _0[0x10];
    Unk_c835a0_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c835a0_Self_350, field_80, 0x80);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
    void Unk_5cbe50_Shift();
    u64 _0[0xe];
    float32x4_t field_70;
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_80, 0x80);
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c85990_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c85990_Self_350_80_60;
struct Unk_c85990_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c85990_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c85990_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c85990_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c85990_Self_350_80, field_60, 0x60);
struct Unk_c85990_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c85990_Self_350_80_60, field_110, 0x110);
struct Unk_c85990_Self_350;
struct Unk_c85990_Self {
    u64 _0[0x6a];
    Unk_c85990_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c85990_Self, field_350, 0x350);
struct Unk_c85990_Self_350 {
    u64 _0[0x10];
    Unk_c85990_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c85990_Self_350, field_80, 0x80);
struct Unk_c85ab0_Self {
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
};
struct Unk_c87fa0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c87fa0_Self {
    void* field_0;
    Unk_c87fa0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c87fa0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c87fa0_Self, field_8, 0x8);
struct Unk_c8a070_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8a070_Self_350_80_60;
struct Unk_c8a070_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c8a070_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c8a070_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c8a070_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c8a070_Self_350_80, field_60, 0x60);
struct Unk_c8a070_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c8a070_Self_350_80_60, field_110, 0x110);
struct Unk_c8a070_Self_350;
struct Unk_c8a070_Self {
    u64 _0[0x6a];
    Unk_c8a070_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c8a070_Self, field_350, 0x350);
struct Unk_c8a070_Self_350 {
    u64 _0[0x10];
    Unk_c8a070_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c8a070_Self_350, field_80, 0x80);
struct Unk_c8a970_Self {
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x18];
    float32x4_t field_5f0;
    float32x4_t field_600;
    u8 field_610;
    u8 field_611;
};
PKMN_OFFSET_ASSERT(Unk_c8a970_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c8a970_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_c8a970_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_c8a970_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c8a970_Self, field_611, 0x611);
struct Unk_17c1ba0_Result_238_310;
struct Unk_17c1ba0_Result_238 {
    u64 _0[0x62];
    Unk_17c1ba0_Result_238_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238, field_310, 0x310);
struct Unk_17c1ba0_Result {
    u64 _0[0x47];
    Unk_17c1ba0_Result_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_238, 0x238);
struct Unk_17c1ba0_Result_238_310 {
    u32 _0[0x7];
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    u8 _28[0x4];
    f32 field_2c;
    f32 field_30;
    f32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238_310, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238_310, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238_310, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238_310, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238_310, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result_238_310, field_34, 0x34);
struct Unk_c8cd60_Self_540;
struct Unk_23dee88 {
    bool Unk_c8cd60();
    u64 _0[0xa8];
    Unk_c8cd60_Self_540* field_540;
};
PKMN_OFFSET_ASSERT(Unk_23dee88, field_540, 0x540);
struct Unk_c8cd60_Self_540_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8cd60_Self_540_80_60;
struct Unk_c8cd60_Self_540_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c8cd60_Self_540_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80, field_60, 0x60);
struct Unk_c8cd60_Self_540_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80_60, field_110, 0x110);
struct Unk_c8cd60_Self_540 {
    u64 _0[0x10];
    Unk_c8cd60_Self_540_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540, field_80, 0x80);
struct Unk_c8d040_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8d040_Self_350_80_60;
struct Unk_c8d040_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c8d040_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c8d040_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c8d040_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c8d040_Self_350_80, field_60, 0x60);
struct Unk_c8d040_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c8d040_Self_350_80_60, field_110, 0x110);
struct Unk_c8d040_Self_350;
struct Unk_c8d040_Self {
    u64 _0[0x6a];
    Unk_c8d040_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c8d040_Self, field_350, 0x350);
struct Unk_c8d040_Self_350 {
    u64 _0[0x10];
    Unk_c8d040_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c8d040_Self_350, field_80, 0x80);
struct Unk_c8d160_Self_540_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8d160_Self_540_80_60 {
    virtual void* vf0();
};
struct Unk_c8d160_Self_540_80;
struct Unk_c8d160_Self_540 {
    u64 _0[0x10];
    Unk_c8d160_Self_540_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c8d160_Self_540, field_80, 0x80);
struct Unk_c8d160_Self_540_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c8d160_Self_540_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c8d160_Self_540_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c8d160_Self_540_80, field_60, 0x60);
struct Unk_c8d160_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0x480];
    Unk_c8d160_Self_540* field_540;
};
PKMN_OFFSET_ASSERT(Unk_c8d160_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c8d160_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c8d160_Self, field_540, 0x540);
struct Unk_23df3d0_Base {
    virtual ~Unk_23df3d0_Base();
    Unk_23df3d0_Base(u64);
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0xc];
    u64 field_40;
    u64 field_48;
    u32 field_50;
    u8 _54[0xc];
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0xc];
    u64 field_80;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23df3d0_Base, field_88, 0x88);
struct Unk_23df3d0 : Unk_23df3d0_Base {
    ~Unk_23df3d0();
    Unk_23df3d0(u64);
};
struct Unk_c91490_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c91490_Self_350_80_60;
struct Unk_c91490_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c91490_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c91490_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c91490_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c91490_Self_350_80, field_60, 0x60);
struct Unk_c91490_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c91490_Self_350_80_60, field_110, 0x110);
struct Unk_c91490_Self_350;
struct Unk_c91490_Self {
    u64 _0[0x6a];
    Unk_c91490_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c91490_Self, field_350, 0x350);
struct Unk_c91490_Self_350 {
    u64 _0[0x10];
    Unk_c91490_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c91490_Self_350, field_80, 0x80);
struct Unk_c92430_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c92430_Self_350_80_60;
struct Unk_c92430_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c92430_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c92430_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c92430_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c92430_Self_350_80, field_60, 0x60);
struct Unk_c92430_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c92430_Self_350_80_60, field_110, 0x110);
struct Unk_c92430_Self_350;
struct Unk_c92430_Self {
    u64 _0[0x6a];
    Unk_c92430_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c92430_Self, field_350, 0x350);
struct Unk_c92430_Self_350 {
    u64 _0[0x10];
    Unk_c92430_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c92430_Self_350, field_80, 0x80);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
u64 Unk_59b200_call(const Unk_59b200*, u64);
void Unk_c7b200(u64, void*, u32);
extern u64 Unk_27e0698;
void Unk_edb4b0(u64, u64, f32);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
bool Unk_b33510(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_c62750(void*, u32);
void Unk_c6d780(void*, void*, void*);
u64 Unk_c6a2d0(void*);
void* Unk_68da30_call(const Unk_68da30*);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T*, u32);
void Unk_c63170(void*);
float32x4_t Unk_c8f230(void*, f32);
bool Unk_c88dc0(void*, u64, void*, void*, void*, u64, u64);
void Unk_d10e30(void*, void*, u32, f32);
extern u8 Unk_1f07ae0;

inline Unk_23df3d0_Base::Unk_23df3d0_Base(u64 a0) {
    field_10 = 0;
    field_18 = 0;
    field_20 = a0;
    field_28 = 0;
    field_30 = 0;
    field_50 = 0;
    field_8 = 0;
    field_70 = 0;
    field_88 = false;
}

// 0x7100c7a070
u64 Unk_c7a070(void* a0, u64 a1) {
    Unk_c7a070_Self* self = static_cast<Unk_c7a070_Self*>(a0);
    void* p0 = self->field_9c0;
    if (p0 == nullptr) {
        return 0;
    }
    u64 r0 = Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(p0), a1);
    Unk_c7a070_Local18 l0;
    *reinterpret_cast<u64*>(&l0) = r0;
    if (l0.field_0 != 0) {
        return Unk_59b200_call(static_cast<const Unk_59b200*>(self->field_9c0),
                               reinterpret_cast<u64>(&l0));
    }
    return r0;
}

// 0x7100c7b0c0
void Unk_c7b0c0(void* a0) {
    Unk_c7b0c0_Self* self = static_cast<Unk_c7b0c0_Self*>(a0);
    u32 v0 = self->field_a98;
    if (v0 == static_cast<u32>(-1)) {
        return;
    }
    u64 v1 = Unk_27e0698;
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(self->field_1b0));
    u64 l0;
    l0 = v2;
    Unk_c7b200(v1, &l0, v0);
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(self->field_3d0));
    l0 = v3;
    Unk_c7b200(v1, &l0, self->field_a98);
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(self->field_830));
    l0 = v4;
    Unk_c7b200(v1, &l0, self->field_a98);
    u64 v5 = Unk_Hash(reinterpret_cast<const char*>(self->field_610));
    l0 = v5;
    Unk_c7b200(v1, &l0, self->field_a98);
}

// 0x7100c7b4c0
void Unk_c7b4c0(void* a0, u64 a1, f32 a2) {
    Unk_c7b4c0_Self* self = static_cast<Unk_c7b4c0_Self*>(a0);
    Unk_c7b4c0_Self_b58* p0 = self->field_b58;
    Unk_c7b4c0_Self_b58* p1 = self->field_b60;
    if (p0 == p1) {
        return;
    }
    Unk_c7b4c0_Self_b58* p2 = p0;
    do {
        Unk_c7b4c0_Self_b58* p3 = p2 + 1;
        Unk_edb4b0(p2->field_0, a1, a2);
        p2 = p3;
    } while (p1 != p2);
}

// 0x7100c7c880
void Unk_c7c880(void* a0) {
    Unk_c7c880_Self* self = static_cast<Unk_c7c880_Self*>(a0);
    Unk_c7c880_Self_8* p0 = self->field_8;
    Unk_c7c880_Self_8* p1 = self->field_10;
    Unk_c7c880_Self_8* p2 = p1;
    while (p2 != p0) {
        self->field_10 = reinterpret_cast<Unk_c7c880_Self_8*>(reinterpret_cast<u8*>(p2) - 0x230);
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x88);
        if (v0 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x80) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x78) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x90) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x88) = 0;
            reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p2) - 0x70);
        }
        new (reinterpret_cast<u8*>(p2) - 0x1b0) Unk_23dd4d8;
        Unk_c7c880_Self_8_m1a8* p3 =
            *reinterpret_cast<Unk_c7c880_Self_8_m1a8**>(reinterpret_cast<u8*>(p2) - 0x1a8);
        if (p3 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u8*>(p2) - 0x1b0);
            Unk_c7c880_Self_8_m1a8* p4 =
                *reinterpret_cast<Unk_c7c880_Self_8_m1a8**>(reinterpret_cast<u8*>(p2) - 0x1a8);
            *reinterpret_cast<Unk_c7c880_Self_8_m1a8**>(reinterpret_cast<u8*>(p2) - 0x1a8) =
                nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_c7c880_Self_8_m1a8_48*>(&p4->field_48)->vf3();
            }
        } else {
            *reinterpret_cast<Unk_c7c880_Self_8_m1a8**>(reinterpret_cast<u8*>(p2) - 0x1a8) =
                nullptr;
        }
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x118);
        if (v1 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x108) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x110) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x118) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x120) = 0;
            reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p2) - 0x100);
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x198);
        if (v2 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x188) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x190) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x198) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1a0) = 0;
            reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p2) - 0x180);
        }
        Unk_c7c880_Self_8_m1a8* p5 =
            *reinterpret_cast<Unk_c7c880_Self_8_m1a8**>(reinterpret_cast<u8*>(p2) - 0x1a8);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c7c880_Self_8_m1a8_48*>(&p5->field_48)->vf3();
            *reinterpret_cast<Unk_c7c880_Self_8_m1a8**>(reinterpret_cast<u8*>(p2) - 0x1a8) =
                nullptr;
        }
        Unk_c7c880_Self_8* p6 = self->field_10;
        p2 = p6;
    }
    u64 v3 = self->field_0;
    if (v3 == 0) {
        return;
    }
    (*self->field_20)->vf3(v3, self->field_18 - v3, 0x10);
}

// 0x7100c7e8e0
Unk_c7e8e0_Return Unk_c7e8e0(void* a0) {
    Unk_c7e8e0_Self* self = static_cast<Unk_c7e8e0_Self*>(a0);
    Unk_c7e8e0_Return result;
    Unk_c7e8e0_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_c7e8e0_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c7e8e0_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100c7f650
Unk_c7f650_Return Unk_c7f650(void* a0) {
    Unk_c7f650_Self* self = static_cast<Unk_c7f650_Self*>(a0);
    Unk_c7f650_Return result;
    Unk_c7f650_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_c7f650_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c7f650_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100c7fc50
bool Unk_c7fc50(void* a0) {
    Unk_c7fc50_Self* self = static_cast<Unk_c7fc50_Self*>(a0);
    u64 v0 = self->field_108;
    Unk_c7fc50_Self_100_0** p0 = self->field_100;
    Unk_c7fc50_Self_100_0** p1 = p0;
    while (p1 != &p0[v0]) {
        if ((*p1)->vf8()) {
            return true;
        }
        p1 = p1 + 1;
    }
    return false;
}

// 0x7100c81850
bool Unk_c81850(void* a0, void* a1, void* a2, void* a3) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a3);
    float32x4_t v0 = *p1_;
    float32x4_t v1 = *self;
    float32x4_t v2 = *p2_;
    float32x4_t v3 = v0 - v1;
    float32x4_t v4 = *p3_ - v2;
    float32x2_t v5 = vget_high_f32(vsetq_lane_f32(0.0f, v3, 1) * vsetq_lane_f32(0.0f, v4, 1)) +
                     vget_low_f32(vsetq_lane_f32(0.0f, v3, 1) * vsetq_lane_f32(0.0f, v4, 1));
    return vget_lane_f32(vpadd_f32(v5, v5), 0) == 0.0f;
}

// 0x7100c81ee0
float32x4_t Unk_c81ee0(void* a0, void* a1) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    Unk_c81ee0_Arg1* p1_ = static_cast<Unk_c81ee0_Arg1*>(a1);
    float32x4_t v0 = *self;
    float32x4_t v1 = p1_->field_10;
    float32x4_t v2 = vgetq_lane_f32(v0, 0) > vgetq_lane_f32(v1, 0)
                         ? vsetq_lane_f32(vgetq_lane_f32(v1, 0), v0, 0)
                         : v0;
    float32x4_t v3 = p1_->field_0;
    float32x4_t v4 = vgetq_lane_f32(v3, 0) > vgetq_lane_f32(v0, 0)
                         ? vsetq_lane_f32(vgetq_lane_f32(v3, 0), v2, 0)
                         : v2;
    f32 v5 = vgetq_lane_f32(v0, 1);
    f32 v6 = vgetq_lane_f32(v0, 2);
    float32x4_t v7 = v5 > vgetq_lane_f32(v1, 1) ? vsetq_lane_f32(vgetq_lane_f32(v1, 1), v4, 1) : v4;
    float32x4_t v8 = vgetq_lane_f32(v3, 1) > v5 ? vsetq_lane_f32(vgetq_lane_f32(v3, 1), v7, 1) : v7;
    float32x4_t v9 = v6 > vgetq_lane_f32(v1, 2)
                         ? vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(v1, 2), v8, 2), 3)
                         : v8;
    return vgetq_lane_f32(v3, 2) > v6
               ? vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(v3, 2), v9, 2), 3)
               : v9;
}

// 0x7100c82900
bool Unk_c82900(void* a0) {
    bool v0;
    if (static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf12()) {
        bool r0;
        {
            Unk_239a418_Ref<void> l0 =
                Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
            r0 = Unk_b33510(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                            Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_23dcdd0*>(a0)->vf2()));
        }
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100c835a0
bool Unk_c835a0(void* a0) {
    Unk_c835a0_Self* self = static_cast<Unk_c835a0_Self*>(a0);
    Unk_c835a0_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c835a0_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c835a0_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c835a0_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c835a0_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x7100c85990
bool Unk_c85990(void* a0) {
    Unk_c85990_Self* self = static_cast<Unk_c85990_Self*>(a0);
    Unk_c85990_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c85990_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c85990_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c85990_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c85990_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x7100c85ab0
void Unk_c85ab0(void* a0, bool a1) {
    Unk_c85ab0_Self* self = static_cast<Unk_c85ab0_Self*>(a0);
    Unk_c62750(self, a1 & 1);
    if (a1 & 1) {
        self->vf60();
        return;
    }
    self->vf59();
}

// 0x7100c87fa0
void Unk_c87fa0(void* a0, void* a1, void* a2) {
    Unk_c87fa0_Self* self = static_cast<Unk_c87fa0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    void* p0 = *p1_;
    void* p1 = *p2_;
    void* p2 = self->field_0;
    Unk_c6d780(p2, p0, p1);
    Unk_c87fa0_Self_8* p3 = self->field_8;
    p3->vf5();
}

// 0x7100c8a070
bool Unk_c8a070(void* a0) {
    Unk_c8a070_Self* self = static_cast<Unk_c8a070_Self*>(a0);
    Unk_c8a070_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c8a070_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c8a070_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c8a070_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c8a070_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x7100c8a970
Unk_17c1ba0_Result* Unk_c8a970(void* a0) {
    Unk_c8a970_Self* self = static_cast<Unk_c8a970_Self*>(a0);
    u64 r0 = Unk_c6a2d0(self);
    if (self->field_611 != 0) {
        return reinterpret_cast<Unk_17c1ba0_Result*>(r0);
    }
    void* r1 = Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_5d0));
    if (r1 == nullptr) {
        return nullptr;
    }
    Unk_17c1ba0_Result* r2 = Unk_17c1ba0(static_cast<Unk_17c1ba0_T*>(r1), 0);
    if (r2 != nullptr) {
        Unk_17c1ba0_Result_238_310* p0 = r2->field_238->field_310;
        if (p0 != nullptr) {
            float32x4_t v0 =
                vcombine_f32(float32x2_t{p0->field_1c, p0->field_20},
                             vget_low_f32(vsetq_lane_f32(p0->field_24, vdupq_n_f32(0.0f), 0)));
            self->field_5f0 = v0;
            float32x4_t v1 = v0 * v0;
            f32 v2 = p0->field_2c;
            f32 v3 = p0->field_34;
            f32 v4 = p0->field_30;
            self->field_611 = 1;
            float32x4_t v5 = vcombine_f32(float32x2_t{v2, v4},
                                          vget_low_f32(vsetq_lane_f32(v3, vdupq_n_f32(0.0f), 0)));
            float32x2_t v6 = vget_high_f32(v1) + vget_low_f32(v1);
            self->field_600 = v5;
            if (vget_lane_f32(vpadd_f32(v6, v6), 0) > 0.0f) {
                float32x4_t v7 = v5 * v5;
                float32x2_t v8 = vget_high_f32(v7) + vget_low_f32(v7);
                if (vget_lane_f32(vpadd_f32(v8, v8), 0) > 0.0f) {
                    self->field_610 = 1;
                    return r2;
                }
                return r2;
            }
            return r2;
        }
    }
    self->field_611 = 1;
    return r2;
}

// 0x7100c8cd60
bool Unk_23dee88::Unk_c8cd60() {
    Unk_c8cd60_Self_540_80* p0 = field_540->field_80;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c8cd60_Self_540_80_48*>(&p0->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c8cd60_Self_540_80_60* p1 = p0->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* p2 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            p3 = p4;
        }
        v0 = p1->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c8cd60_Self_540_80_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7100c8d040
bool Unk_c8d040(void* a0) {
    Unk_c8d040_Self* self = static_cast<Unk_c8d040_Self*>(a0);
    Unk_c8d040_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c8d040_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c8d040_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c8d040_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c8d040_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x7100c8d160
void Unk_c8d160(void* a0) {
    Unk_c8d160_Self* self = static_cast<Unk_c8d160_Self*>(a0);
    Unk_c63170(self);
    Unk_c8d160_Self_540_80* p0 = self->field_540->field_80;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c8d160_Self_540_80_48*>(&p0->field_48)->vf2();
    Unk_c8d160_Self_540_80_60* p1 = p0->field_60;
    Unk_5cbe20* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23991b0::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_c8d160_Self_540_80_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        return;
    }
    p2->Unk_5cbe50_Shift();
    reinterpret_cast<Unk_Vector&>(p2->field_70) = reinterpret_cast<Unk_Vector&>(self->field_b0);
    reinterpret_cast<Unk_Vector&>(p2->field_80) = reinterpret_cast<Unk_Vector&>(self->field_a0);
}

// 0x7100c8e9a0
Unk_23df3d0::Unk_23df3d0(u64 a0) : Unk_23df3d0_Base(a0) {
    field_80 = 0;
    field_48 = 0;
    field_68 = 0;
    field_40 = 0;
    field_60 = 0;
}

// 0x7100c8f4d0
float32x4_t Unk_c8f4d0(void* a0, f32 a1, f32 a2) {
    float32x4_t r0 = Unk_c8f230(a0, a1);
    float32x4_t v0 = Unk_c8f230(a0, a2) - r0;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vcombine_f32(v3, v3);
    float32x4_t v5 = vrsqrteq_f32(v4);
    float32x4_t v6 = v5 * vrsqrtsq_f32(v5, v5 * v4);
    return vreinterpretq_f32_u32(
        vandq_u32(vreinterpretq_u32_f32(v0 * (v6 * vrsqrtsq_f32(v6, v4 * v6))),
                  vmvnq_u32(vceqq_f32(v4, vdupq_n_f32(0.0f)))));
}

// 0x7100c906c0
bool Unk_c906c0(void* a0,
                u64 a1,
                Unk_239a418_Ref<Unk_239a418> a2,
                Unk_239a418_Ref<Unk_239a418> a3,
                Unk_239a418_Ref<Unk_239a418> a4,
                u64 a5,
                u64 a6) {
    bool r0;
    {
        Unk_239a418_Ref<Unk_239a418> l0(a2);
        Unk_239a418_Ref<Unk_239a418> l1(a3);
        Unk_239a418_Ref<Unk_239a418> l2(a4);
        r0 = Unk_c88dc0(a0, a1, &l0, &l1, &l2, a5, a6);
    }
    if (!r0) {
        return false;
    }
    Unk_d10e30(a0, &Unk_1f07ae0, 0x18, 5e+01f);
    return true;
}

// 0x7100c91490
bool Unk_c91490(void* a0) {
    Unk_c91490_Self* self = static_cast<Unk_c91490_Self*>(a0);
    Unk_c91490_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c91490_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c91490_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c91490_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c91490_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x7100c92430
bool Unk_c92430(void* a0) {
    Unk_c92430_Self* self = static_cast<Unk_c92430_Self*>(a0);
    Unk_c92430_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c92430_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c92430_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c92430_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c92430_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}
