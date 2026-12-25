// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1505a20;
struct Unk_1505fc0;
struct Unk_151c2f0;
struct Unk_151c300;
struct Unk_151c340;
struct Unk_151d580;
struct Unk_1532790;
struct Unk_239f910_Base;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2446610;
struct Unk_151ca50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2446610* vf2(u64, u64);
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
struct Unk_2446610 {
    Unk_2446610(void*, u32, u32, u32);
    u64 _0[0x1];
    Unk_151ca50_Arg1* field_8;
    Unk_2446610* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x374];
    bool field_3c4;
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2446610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2446610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2446610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2446610, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2446610, field_3c4, 0x3c4);
struct Unk_151ca50_Self_6e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151ca50_Self {
    u64 _0[0xdd];
    Unk_2446610* field_6e8;
};
PKMN_OFFSET_ASSERT(Unk_151ca50_Self, field_6e8, 0x6e8);
struct Unk_151cf20_Self {
    u64 _0[0xdd];
    void* field_6e8;
    u8 _6f0[0x30];
    u64 field_720;
    u64 field_728;
};
PKMN_OFFSET_ASSERT(Unk_151cf20_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_151cf20_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_151cf20_Self, field_728, 0x728);
struct Unk_1505fc0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1505fc0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1505fc0_Result, field_8, 0x8);
struct Unk_2447af8;
struct Unk_151f300_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2447af8* vf2(u64, u64);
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
struct Unk_151f300_Local38_0;
struct Unk_2447af8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_151f300_Local38_0> vf2();
    Unk_2447af8(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_151f300_Self_2c8_8* field_8;
    Unk_2447af8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2447af8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_48, 0x48);
struct Unk_151f300_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151f300_Self {
    u64 _0[0x59];
    Unk_2447af8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_151f300_Self, field_2c8, 0x2c8);
struct Unk_151f300_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_151f300_Local38_0 {
    u64 _0[0xc];
    Unk_151f300_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_151f300_Local38_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    u32 Unk_1379f20();
    u32 Unk_1379660(u32);
    u32* Unk_137a070(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1526a80_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526a80_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526a80_Self_2b0;
struct Unk_1526a80_Self {
    u64 _0[0x56];
    Unk_1526a80_Self_2b0* field_2b0;
    u8 _2b8[0x31c];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_1526a80_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1526a80_Self, field_5d4, 0x5d4);
struct Unk_1526a80_Self_2b0_2e0;
struct Unk_1526a80_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1526a80_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1526a80_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1526a80_Self_2b0, field_2e0, 0x2e0);
struct Unk_1526a80_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526a80_Self_2b0_2e0, field_48, 0x48);
struct Unk_1526de0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526de0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526de0_Self_2b0;
struct Unk_1526de0_Self {
    u64 _0[0x56];
    Unk_1526de0_Self_2b0* field_2b0;
    u8 _2b8[0x31c];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_1526de0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1526de0_Self, field_5d4, 0x5d4);
struct Unk_1526de0_Self_2b0_2e0;
struct Unk_1526de0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1526de0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1526de0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1526de0_Self_2b0, field_2e0, 0x2e0);
struct Unk_1526de0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526de0_Self_2b0_2e0, field_48, 0x48);
struct Unk_1527fe0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1527fe0_Self_4c8 {
    u64 _0[0x79];
    bool field_3c8;
    u8 _3c9[0x17];
    u8 field_3e0[0x3c8];
    bool field_7a8;
    u8 _7a9[0x17];
    u8 field_7c0[0x3c8];
    bool field_b88;
    u8 _b89[0x17];
    u8 field_ba0[0x3c8];
    bool field_f68;
};
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_4c8, field_f68, 0xf68);
struct Unk_1527fe0_Self_2b0;
struct Unk_1527fe0_Self {
    u64 _0[0x56];
    Unk_1527fe0_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_1527fe0_Self_4c8* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self, field_4c8, 0x4c8);
struct Unk_27f1ce8_Data_0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27f1ce8_Data_0, field_28, 0x28);
struct Unk_1527fe0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1527fe0_Self_2b0, field_48, 0x48);
struct Unk_1527fe0_S0 {
    u64 _0[0x8];
};
struct Unk_15324d0_Return_0;
struct Unk_15324d0_Return {
    Unk_15324d0_Return() {}
    Unk_15324d0_Return(const Unk_15324d0_Return&);
    Unk_15324d0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15324d0_Return, field_0, 0x0);
struct Unk_15324d0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_15324d0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15324d0_Return_0, field_48, 0x48);
struct Unk_1532720_Self {
    u64 _0[0x20];
    u8 field_100[0x4f8];
    bool field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_1532720_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1532720_Self, field_5f8, 0x5f8);
struct Unk_1533980_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1533980_Self_68;
struct Unk_1533980_Self {
    u64 _0[0xd];
    Unk_1533980_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1533980_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1533980_Self, field_78, 0x78);
struct Unk_1533980_Self_68 {
    u64 _0[0xc];
    Unk_1533980_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1533980_Self_68, field_60, 0x60);
struct Unk_15367d0_Self_60_60 {
    virtual void* vf0();
};
struct Unk_15367d0_Self_60;
struct Unk_15367d0_Self {
    u64 _0[0xc];
    Unk_15367d0_Self_60* field_60;
    u8 _68[0x10];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_15367d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15367d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15367d0_Self, field_88, 0x88);
struct Unk_15367d0_Self_60 {
    u64 _0[0xc];
    Unk_15367d0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15367d0_Self_60, field_60, 0x60);
struct Unk_15367d0_S0 {
    u64 _0[0x1b];
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15367d0_S0, field_d8, 0xd8);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1538550_Self_70;
struct Unk_1538550_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1538550_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1538550_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1538550_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1538550_Self_60;
struct Unk_1538550_Self_68;
struct Unk_2448020;
struct Unk_2447e50;
struct Unk_24482c0;
struct Unk_2447cf0;
struct Unk_2448660;
struct Unk_23f6118;
struct Unk_243c120;
struct Unk_1538550_Self {
    u64 _0[0xc];
    Unk_1538550_Self_60* field_60;
    Unk_1538550_Self_68* field_68;
    Unk_1538550_Self_70* field_70;
    Unk_2448020* field_78;
    Unk_2447e50* field_80;
    Unk_24482c0* field_88;
    Unk_2447cf0* field_90;
    Unk_2448660* field_98;
    Unk_23f6118* field_a0;
    Unk_243c120* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1538550_Self, field_a8, 0xa8);
struct Unk_1538550_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_1538550_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1538550_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2448020;
struct Unk_1538550_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_2447e50;
struct Unk_24482c0;
struct Unk_2447cf0;
struct Unk_2448660;
struct Unk_23f6118;
struct Unk_243c120;
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_1538550_Self_68 {
    u64 _0[0xc];
    Unk_1538550_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1538550_Self_68, field_60, 0x60);
struct Unk_1538550_Self_60 {
    u64 _0[0xc];
    Unk_1538550_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1538550_Self_60, field_60, 0x60);
struct Unk_1538550_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1538550_Self_70, field_48, 0x48);
struct Unk_1538550_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1538550_Local60_18, field_48, 0x48);
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_2449408 : Unk_23daca0 {
    ~Unk_2449408();
    Unk_2449408();
    u8 _20[0x8];
    u8 field_28[0xb0];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x18];
    u64 field_1f8;
    u8 field_200[0x18];
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2449408, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2449408, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2449408, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2449408, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2449408, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2449408, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2449408, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2449408, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2449408, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2449408, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2449408, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2449408, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2449408, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2449408, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2449408, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2449408, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2449408, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2449408, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2449408, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2449408, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2449408, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2449408, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2449408, field_220, 0x220);
struct Unk_2449448 {
    Unk_2449448();
};
struct Unk_153b6f0_S2 {
    virtual void vf0();
};
struct Unk_153b6f0_S3;
struct Unk_153b6f0_S1 {
    u64 _0[0x1];
    Unk_153b6f0_S2* field_8;
    Unk_153b6f0_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_153b6f0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_153b6f0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_153b6f0_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_153b6f0_S1, field_20, 0x20);
struct Unk_153b6f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_153b6f0_S0 {
    u64 _0[0x1e];
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_153b6f0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_153b6f0_S0, field_f8, 0xf8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_15030e0(void*);
extern u32 Unk_2771620;
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_15030f0(void*, float32x4_t);
void Unk_1506100(void*);
Unk_1505fc0_Result* Unk_1505fc0_getField1b0Ptr(Unk_1505fc0*);
Unk_151f300_Self_2c8_8* Unk_e7c160(void*);
u32 Unk_7c2af0(u8, bool);
void Unk_1525140(void*, u32, u64, u64, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_12fa520(u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);
extern Unk_27f1ce8_Data_0* Unk_27f1ce8;
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_15287d0(void*);
void Unk_151d580_setField740(Unk_151d580*, u32);
void Unk_151c340_setField78(Unk_151c340*, u32);
void Unk_151c2f0_setField6c(Unk_151c2f0*, u32);
bool Unk_1532790_getField5f8(const Unk_1532790*);
void Unk_1446b80(void*, void*);
void* Unk_e7e380(void*);
u32 Unk_151c300_getField74(const Unk_151c300*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_152a710_call(void*);
void Unk_1528860_call(void*);
void Unk_152c220_call(void*);
void Unk_1524840_call(void*);
void Unk_1531850_call(void*);
void Unk_eb77f0(u64);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_2449250 __attribute__((visibility("hidden")));
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27f1ed0;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_2449408*>(this))->Unk_e7b5e0(nullptr);
}

// 0x710151ca50
void Unk_151ca50(void* a0, void* a1, void* a2) {
    Unk_151ca50_Self* self = static_cast<Unk_151ca50_Self*>(a0);
    Unk_151ca50_Arg1* p1_ = static_cast<Unk_151ca50_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2446610* r1 = p1_->vf2(0x3d0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2446610(a2, 1, 0, 1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x3d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_151ca50_Self_6e8_48*>(&r1->field_48)->vf2();
    }
    Unk_2446610* p0 = self->field_6e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_151ca50_Self_6e8_48*>(&p0->field_48)->vf3();
        self->field_6e8 = nullptr;
    }
    self->field_6e8 = r1;
    Unk_15030e0(r1);
    self->field_6e8->field_3c4 = false;
}

// 0x710151cf20
void Unk_151cf20(void* a0) {
    Unk_151cf20_Self* self = static_cast<Unk_151cf20_Self*>(a0);
    if (!Unk_1505a20_check(static_cast<const Unk_1505a20*>(self->field_6e8))) {
        return;
    }
    Unk_15030f0(self->field_6e8,
                *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0x720));
    Unk_1506100(self->field_6e8);
    Unk_1505fc0_Result* r0 = Unk_1505fc0_getField1b0Ptr(static_cast<Unk_1505fc0*>(self->field_6e8));
    u64 v0 = r0->field_0;
    u64 v1 = r0->field_8;
    self->field_720 = v0;
    self->field_728 = v1;
}

// 0x710151f300
u64 Unk_151f300(void* a0) {
    Unk_151f300_Self* self = static_cast<Unk_151f300_Self*>(a0);
    Unk_151f300_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_2447af8* r2 = r0->vf2(0xc30, 0x10);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_2447af8(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0xc30;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_151f300_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_2447af8* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_151f300_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_151f300_Local38_0> l0 = r2->vf2();
        Unk_151f300_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_151f300_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_2447af8::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x7101525340
void Unk_1525340(void* a0) {
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    u32 r0 = Unk_7c2af0(static_cast<u8>(p0->Unk_1379f20()), false);
    Unk_1525140(a0, 0, 0xd7287093b57eb2cd, 0xe9ae0fd1c2f1d4be, r0);
    Unk_1525140(a0, 0, 0xca79de4717f40fc2, 0x83890fc9b450e7f7, r0);
    Unk_1525140(a0, 0, 0x216ec2d8842c7eb9, 0xaac4a52eec07a0aa, r0);
    Unk_1525140(a0, 0, 0x4605ca2a72d5583e, 0x701105ea9ef34c25, r0);
}

// 0x7101526a80
void Unk_1526a80(void* a0) {
    Unk_1526a80_Self* self = static_cast<Unk_1526a80_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_1526a80_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1526a80_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1526a80_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1526a80_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_1526a80_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_1315b90(p2, 0, Unk_12fa520(self->field_5d4), 3, 2, 1);
    Unk_1525140(self, 0, 0xae73bcf8e35a6149, 0x1f5325c50dd9c9b1,
                Unk_7c2af0(static_cast<u8>(p0->Unk_1379f20()), false));
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1526a80_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
}

// 0x7101526de0
void Unk_1526de0(void* a0) {
    Unk_1526de0_Self* self = static_cast<Unk_1526de0_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_1526de0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1526de0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1526de0_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1526de0_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_1526de0_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_1315b90(p2, 0, p0->Unk_1379660(self->field_5d4), 3, 0, 1);
    Unk_1525140(self, 0, 0xd74d5833424ffd45, 0xa3dc4af8d27200a7,
                Unk_7c2af0(static_cast<u8>(p0->Unk_1379f20()), false));
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1526de0_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
}

// 0x7101527fe0
void Unk_1527fe0(void* a0) {
    Unk_1527fe0_Self* self = static_cast<Unk_1527fe0_Self*>(a0);
    Unk_1527fe0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1527fe0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_27f1ce8_Data_0* p1 = Unk_27f1ce8;
    Unk_1527fe0_Self_4c8* p2 = self->field_4c8;
    u64 v0 = p1->field_28;
    u64 l1;
    Unk_1527fe0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 0);
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v1;
    Unk_14ba7b0(p2, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_3c8 = false;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 1);
    void* p3 = p2->field_3e0;
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v2;
    Unk_14ba7b0(p3, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_7a8 = false;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 2);
    void* p4 = p2->field_7c0;
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v3;
    Unk_14ba7b0(p4, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_b88 = false;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 3);
    void* p5 = p2->field_ba0;
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v4;
    Unk_14ba7b0(p5, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_f68 = false;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1527fe0_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71015324d0
Unk_15324d0_Return Unk_15324d0(u64 a0, u32 a1) {
    Unk_15324d0_Return result;
    Unk_15324d0_Return_0* p0 = reinterpret_cast<Unk_15324d0_Return_0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x5e8)[a1];
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_15324d0_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7101532720
void Unk_1532720(void* a0, bool a1) {
    Unk_1532720_Self* self = static_cast<Unk_1532720_Self*>(a0);
    void* p0 = self->field_100;
    if (!(a1 & 1)) {
        Unk_e83930(static_cast<Unk_23f4760*>(p0), 0x374d3604d8f2c466, 0.0f);
    } else {
        Unk_e83930(static_cast<Unk_23f4760*>(p0), 0x374d3604d8f2c466, 1.0f);
    }
    self->field_5f8 = !((a1 & 1) != 0);
}

// 0x7101533980
void Unk_1533980(void* a0, u32 a1) {
    Unk_1533980_Self* self = static_cast<Unk_1533980_Self*>(a0);
    Unk_15287d0(self->field_78);
    Unk_1533980_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1533980_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_2432ae0* p3 = Unk_24ba4e0->field_1f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf2();
    }
    u32* r2 = p3->Unk_137a070(a1);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf3();
    }
    Unk_151d580_setField740(static_cast<Unk_151d580*>(p2), *r2);
    Unk_151c340_setField78(static_cast<Unk_151c340*>(p2), 2);
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 6);
}

// 0x71015367d0
void Unk_15367d0(void* a0) {
    Unk_15367d0_Self* self = static_cast<Unk_15367d0_Self*>(a0);
    if (!Unk_1532790_getField5f8(static_cast<const Unk_1532790*>(self->field_78))) {
        return;
    }
    void* p0 = self->field_88;
    Unk_15367d0_Self_60* p1 = self->field_60;
    Unk_15367d0_S0* p3;
    if (p1 != nullptr) {
        Unk_15367d0_Self_60_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_15367d0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1446b80(p0, Unk_e7e380(p3->field_d8));
}

// 0x7101538550
u64 Unk_1538550(void* a0) {
    Unk_1538550_Self* self = static_cast<Unk_1538550_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_1538550_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1538550_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1538550_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_1538550_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_2447af8::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<u8*>(p2) - 0x50;
        }
    } else {
        p3 = nullptr;
    }
    u32 r0 = Unk_151c300_getField74(static_cast<const Unk_151c300*>(p3));
    Unk_1538550_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = "ViewBg";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r2 = p8->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r2;
    if (r2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_152a710_call(r2);
    Unk_1538550_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r3;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447e50* r4 = p14->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r4;
    if (r4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r0 == 0) {
        Unk_1528860_call(r4);
    }
    Unk_1538550_Self_60_60* p16 = self->field_60->field_60;
    Unk_239a418_Type* r5 = p16->vf0();
    Unk_239a418_Type* p17 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p18 = r5;
    for (;;) {
        if (p18 == p17) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    Unk_a7bb80_Views* p20 = p16->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0xd8b7a3a2efada2a0);
    l0.field_8 = "ViewList";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24482c0* r6 = p20->Unk_a7bb80<Unk_24482c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p21 = l0.field_18;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p21->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r6;
    if (r6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r0 == 1) {
        Unk_152c220_call(r6);
    }
    Unk_1538550_Self_60_60* p22 = self->field_60->field_60;
    Unk_239a418_Type* r7 = p22->vf0();
    Unk_239a418_Type* p23 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p24 = r7;
    for (;;) {
        if (p24 == p23) {
            break;
        }
        Unk_239a418_Type* p25 = p24->field_0;
        p24 = p25;
    }
    Unk_a7bb80_Views* p26 = p22->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0x57103f63ee428e5e);
    l0.field_8 = "ViewDetails";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_2447cf0* r8 = p26->Unk_a7bb80<Unk_2447cf0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p27 = l0.field_18;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p27->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r8;
    if (r8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r0 == 2) {
        Unk_1524840_call(r8);
    }
    Unk_1538550_Self_60_60* p28 = self->field_60->field_60;
    Unk_239a418_Type* r9 = p28->vf0();
    Unk_239a418_Type* p29 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p30 = r9;
    for (;;) {
        if (p30 == p29) {
            break;
        }
        Unk_239a418_Type* p31 = p30->field_0;
        p30 = p31;
    }
    Unk_a7bb80_Views* p32 = p28->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0xc2314b57d805f306);
    l0.field_8 = "ViewBunpu";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_2448660* r10 = p32->Unk_a7bb80<Unk_2448660>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p33 = l0.field_18;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p33->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_98 = r10;
    if (r10 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r0 == 3) {
        Unk_1531850_call(r10);
    }
    Unk_1538550_Self_60_60* p34 = self->field_60->field_60;
    Unk_239a418_Type* r11 = p34->vf0();
    Unk_239a418_Type* p35 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p36 = r11;
    for (;;) {
        if (p36 == p35) {
            break;
        }
        Unk_239a418_Type* p37 = p36->field_0;
        p36 = p37;
    }
    Unk_a7bb80_Views* p38 = p34->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r12 = p38->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p39 = l0.field_18;
    if (p39 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p39->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_a0 = r12;
    if (r12 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_eb77f0(reinterpret_cast<u64>(r12));
    Unk_1538550_Self_60_60* p40 = self->field_60->field_60;
    Unk_239a418_Type* r13 = p40->vf0();
    Unk_239a418_Type* p41 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p42 = r13;
    for (;;) {
        if (p42 == p41) {
            break;
        }
        Unk_239a418_Type* p43 = p42->field_0;
        p42 = p43;
    }
    Unk_a7bb80_Views* p44 = p40->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1538550_Self_70*>(0x7dc07977974a1fac);
    l0.field_8 = "TownmapView";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_243c120* r14 = p44->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p45 = l0.field_18;
    if (p45 != nullptr) {
        reinterpret_cast<Unk_1538550_Local60_18_48*>(&p45->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_a8 = r14;
    if (r14 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r0 == 3 || r0 == 0) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r14), 1);
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a8), 3);
    }
    new (&l0) Unk_d0c0_String((&Unk_2449250)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538550_Local60_18* p46 = l0.field_18;
    if (p46 == nullptr) {
        return 0;
    }
    u64 r15 = reinterpret_cast<Unk_1538550_Local60_18_48*>(&p46->field_48)->vf3();
    l0.field_18 = nullptr;
    return r15;
}

// 0x710153b130
Unk_2449408::Unk_2449408() : Unk_23daca0() {
    new (reinterpret_cast<Unk_2449448*>(field_28)) Unk_2449448();
    void* p1 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_1e0;
    field_1d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_200;
    field_1f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_218 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_220));
}

// 0x710153b6f0
bool Unk_153b6f0(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_153b6f0_S0* p0 =
            reinterpret_cast<Unk_153b6f0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_f8 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0x100, 0)) != 0) {
                u32 v2 = p0->field_f0;
                if (v2 >= 5) {
                    abort();
                }
                Unk_153b6f0_S1* p1 = reinterpret_cast<Unk_153b6f0_S1*>(
                    static_cast<u8*>(Unk_27f1ed0) + (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_f8 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}
