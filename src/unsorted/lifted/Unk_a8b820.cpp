// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_14aae90_Vec2;
struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_14e62c0_Cell;
struct Unk_14e6d50;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_2444570;
struct Unk_2444f50;
struct Unk_5cfaf0_Name;
struct Unk_e83430;
struct Unk_eb7b00_Query;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_14aad40_Result;
struct Unk_a8b820_Self_2b0;
struct Unk_23c7dd0 {
    Unk_14aad40_Result* Unk_a8b820();
    u64 _0[0x56];
    Unk_a8b820_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23c7dd0, field_2b0, 0x2b0);
struct Unk_a8b820_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_a8b820_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8b820_Self_2b0, field_48, 0x48);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_a8dd80_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8dd80_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_a8dd80_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a8dd80_Local38, field_8, 0x8);
struct Unk_a8dd80_Self_4c0;
struct Unk_a8dd80_Self {
    u64 _0[0x98];
    Unk_a8dd80_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_a8dd80_Self, field_4c0, 0x4c0);
struct Unk_a8dd80_Self_4c0_58;
struct Unk_a8dd80_Self_4c0 {
    u64 _0[0xb];
    Unk_a8dd80_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_a8dd80_Self_4c0, field_58, 0x58);
struct Unk_a8dd80_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8dd80_Self_4c0_58, field_48, 0x48);
struct Unk_a8e100_Self_608;
struct Unk_a8e100_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x30];
    u32 field_600;
    u8 _604[0x4];
    Unk_a8e100_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_a8e100_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a8e100_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a8e100_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_a8e100_Self, field_608, 0x608);
struct Unk_a8e100_Self_608 {
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_a8e100_Self_608, field_0, 0x0);
struct Unk_a8e1f0_Self_5d0 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 _6[0x2];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u16 field_20;
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self_5d0, field_22, 0x22);
struct Unk_a8e1f0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_a8e1f0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a8e1f0_Self, field_5d0, 0x5d0);
struct Unk_a8e1f0_S0 {
    u64 _0[0x8];
};
struct Unk_a8fb80_Self_5d0 {
    u64 _0[0x4];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_a8fb80_Self_5d0, field_20, 0x20);
struct Unk_a8fb80_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_a8fb80_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_a8fb80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a8fb80_Self, field_5d0, 0x5d0);
struct Unk_a8fb80_S0 {
    u64 _0[0x8];
};
struct Unk_aab420_Self_2b0;
struct Unk_aaa5d0_Self_5d0;
struct Unk_23c81e8 {
    void Unk_a94960(bool);
    bool Unk_a9b6b0();
    void Unk_aa4680(u32, bool);
    void Unk_aa6660();
    bool Unk_aaa5d0();
    Unk_14aad40_Result* Unk_aab420();
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_aab420_Self_2b0* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    Unk_aaa5d0_Self_5d0* field_5d0;
    u8 _5d8[0x10];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x10];
    u32 field_608;
    u8 field_60c;
    u8 _60d[0x7];
    u32 field_614;
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
    u8 _621[0x70];
    u8 field_691;
    u8 field_692;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_691, 0x691);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_692, 0x692);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_a96450_S0 {
    u64 _0[0x8];
};
struct Unk_a96870_Self {
    u32 _0[0x1a1];
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_a96870_Self, field_684, 0x684);
struct Unk_a97450_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a97450_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a97450_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a97450_Self_60;
struct Unk_a97450_Self_2b0;
struct Unk_a97450_Self {
    u64 _0[0xc];
    Unk_a97450_Self_60* field_60;
    u8 _68[0x248];
    Unk_a97450_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a97450_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a97450_Self, field_2b0, 0x2b0);
struct Unk_a97450_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a97450_Self_60, field_b0, 0xb0);
struct Unk_a97450_Local48_0_60;
struct Unk_a97450_Local48_0 {
    u64 _0[0xc];
    Unk_a97450_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a97450_Local48_0, field_60, 0x60);
struct Unk_a97450_Self_2b0_2e8;
struct Unk_a97450_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_a97450_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_a97450_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a97450_Self_2b0, field_2e8, 0x2e8);
struct Unk_a97450_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a97450_Local48_0_60, field_48, 0x48);
struct Unk_a97450_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a97450_Self_2b0_2e8, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_a99de0_Local80 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a99de0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a99de0_Local80, field_4, 0x4);
struct Unk_a99de0_Local70 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a99de0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a99de0_Local70, field_4, 0x4);
struct Unk_a99de0_Local68 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a99de0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a99de0_Local68, field_4, 0x4);
struct Unk_a99de0_Local78 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a99de0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a99de0_Local78, field_4, 0x4);
struct Unk_a99de0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a99de0_Self, field_100, 0x100);
struct Unk_a9bc60_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a9bc60_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_a9bc60_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a9bc60_Local38, field_8, 0x8);
struct Unk_a9bc60_Self_4c0;
struct Unk_a9bc60_Self {
    u64 _0[0x98];
    Unk_a9bc60_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_a9bc60_Self, field_4c0, 0x4c0);
struct Unk_a9bc60_Self_4c0_58;
struct Unk_a9bc60_Self_4c0 {
    u64 _0[0xb];
    Unk_a9bc60_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_a9bc60_Self_4c0, field_58, 0x58);
struct Unk_a9bc60_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a9bc60_Self_4c0_58, field_48, 0x48);
struct Unk_a9db90_Local40;
struct Unk_5cfad0_Literal {
    Unk_a9db90_Local40 Unk_5cfad0() const;
};
struct Unk_a9db90_Local40_18;
struct Unk_a9db90_Local40 {
    u64 _0[0x3];
    Unk_a9db90_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a9db90_Local40, field_18, 0x18);
struct Unk_a9db90_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a9db90_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a9db90_Local40_18, field_48, 0x48);
struct Unk_aa41d0_Local38 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa41d0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa41d0_Local38, field_4, 0x4);
struct Unk_aa41d0_Local48 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa41d0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa41d0_Local48, field_4, 0x4);
struct Unk_aa41d0_Local40 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa41d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa41d0_Local40, field_4, 0x4);
struct Unk_aa41d0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(f32);
    virtual void vf3();
};
struct Unk_aa41d0_Self_2b0;
struct Unk_aa41d0_Self {
    u64 _0[0x56];
    Unk_aa41d0_Self_2b0* field_2b0;
    u8 _2b8[0x370];
    s32 field_628;
    s32 field_62c;
};
PKMN_OFFSET_ASSERT(Unk_aa41d0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_aa41d0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_aa41d0_Self, field_62c, 0x62c);
struct Unk_aa41d0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa41d0_Self_2b0, field_48, 0x48);
struct Unk_aa43f0_Return_0;
struct Unk_aa43f0_Return {
    Unk_aa43f0_Return() {}
    Unk_aa43f0_Return(const Unk_aa43f0_Return&);
    Unk_aa43f0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_aa43f0_Return, field_0, 0x0);
struct Unk_aa43f0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_aa43f0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa43f0_Return_0, field_48, 0x48);
struct Unk_aaa5d0_Self_5d0 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_aaa5d0_Self_5d0, field_28, 0x28);
struct Unk_aab420_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aab420_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aab420_Self_2b0, field_48, 0x48);
struct Unk_aabcc0_Self_0;
struct Unk_aabcc0_Self {
    Unk_aabcc0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_aabcc0_Self, field_0, 0x0);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_14ea9a0(Unk_2444f50*, u32);
void* Unk_e84250(void*, void*);
void Unk_14e1a00(void*, bool);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_a8ce60(void*, u64);
void Unk_a8d9b0(void*);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e80580(u64, bool, bool);
extern u8 Unk_1f1f378;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_a8e6d0(void*, u32, u64, u64);
void Unk_a8ede0(u64, u32, u32);
void Unk_a8e7f0(void*, u32, u64);
void Unk_a8e920(void*, u8, u64);
void Unk_a8ea50(void*, u32, u64);
u16 Unk_786cd0_call(u8);
void Unk_a8eb80(void*, u32, u64);
void Unk_a8ecb0(void*, u32, u64);
void Unk_a8ef50(void*, u32, u64);
extern const u64 Unk_1f1f488[] __attribute__((visibility("hidden")));
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_a90880(u64, u32, u32, u32);
u32 Unk_13533f0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
struct Unk_aa4440_Self;
void Unk_aa4440(Unk_aa4440_Self*, void*, u32, u64, bool, bool);
bool Unk_aab070(void*, u32);
extern u8 Unk_1f1fdd0 __attribute__((visibility("hidden")));
extern u8 Unk_1f1fdb0 __attribute__((visibility("hidden")));
Unk_239a418_Ref<Unk_a97450_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u64 Unk_14e6540(void*);
u64 Unk_14e6510(void*, void*);
u64 Unk_e83e60(Unk_23f4760*, const u64&);
u64 Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
u64 Unk_14e6d90(u64, const Unk_14e62c0_Cell&, u32);
void Unk_ab0fa0(void*, u32, u32, u32);
void Unk_ab0c80(void*, u32, bool);
bool Unk_ab16d0(void*, u32, u32, u32);
void* Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_a97680(void*, void*, u32, bool);
void Unk_a9b370(void*, u32, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_a95550(void*, void*, bool);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);
void Unk_aa78d0(void*);
u64 Unk_1500c40(u64);
bool Unk_aa7cd0(void*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23c8348 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c8330 __attribute__((visibility("hidden")));
void Unk_14ab040(u64, const u64&, u32);
void Unk_14aacc0(Unk_14aaec0_Parts*, const u64&, const Unk_14aae90_Vec2&);
void Unk_14aaec0(Unk_14aaec0_Parts*, const u64&, const Unk_14aae90_Vec2&);
bool Unk_aa8470(void*, u32, u32, u32);

// 0x7100a8b820
Unk_14aad40_Result* Unk_23c7dd0::Unk_a8b820() {
    Unk_a8b820_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a8b820_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_14aad40_Result* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p0), 0xe57c3363fff1b087);
    Unk_239a418_Type* p1 = Unk_27789a0::Unk_GetType();
    Unk_14aad40_Result* p2;
    if (r0 != nullptr) {
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0->vf2()), p1)) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
    } else {
        p2 = nullptr;
    }
    if (p0 == nullptr) {
        return p2;
    }
    reinterpret_cast<Unk_a8b820_Self_2b0_48*>(&p0->field_48)->vf3();
    return p2;
}

// 0x7100a8dd80
void Unk_a8dd80(void* a0) {
    Unk_a8dd80_Self* self = static_cast<Unk_a8dd80_Self*>(a0);
    Unk_a8dd80_Self_4c0* p0 = self->field_4c0;
    void* p4;
    if (p0 != nullptr) {
        Unk_a8dd80_Self_4c0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a8dd80_Self_4c0_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_a8dd80_Self_4c0_58_48*>(&p1->field_48)->vf3();
            Unk_a8dd80_Self_4c0_58* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a8dd80_Self_4c0_58_48*>(&p2->field_48)->vf2();
            }
            void* l1;
            Unk_a8dd80_Local38 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0xe2c06acab97c29c2;
            l1 = nullptr;
            Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p2), reinterpret_cast<Unk_eb7b00_Query*>(&l0),
                       false);
            void* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a8dd80_Self_4c0_58_48*>(&p2->field_48)->vf3();
                p4 = p3;
            } else {
                p4 = p3;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 4);
}

// 0x7100a8e100
void Unk_a8e100(void* a0, u32 a1) {
    Unk_a8e100_Self* self = static_cast<Unk_a8e100_Self*>(a0);
    self->field_600 = a1;
    self->field_608 = &reinterpret_cast<Unk_a8e100_Self_608*>(&Unk_1f1f378)[a1];
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x6aeb7356315d2e51;
    void* r0 = Unk_e84250(p0, &l0);
    Unk_14e1a00(r0, 0);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r0));
    Unk_a8ce60(self, static_cast<u64>(self->field_608->field_0));
    Unk_a8d9b0(self);
    l0 = 0x81a47cc98377713f;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), "anime_search_list_main");
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_main_to_sub");
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
    self->field_5cc = 3;
}

// 0x7100a8e1f0
void Unk_a8e1f0(void* a0, u32 a1, u64, u32 a3) {
    Unk_a8e1f0_Self* self = static_cast<Unk_a8e1f0_Self*>(a0);
    Unk_a8e1f0_S0 l0;
    u64 v0;
    u64 v1;
    void* p0;
    u32 v2;
    u64 v3;
    u8 v4;
    u64 v5;
    u32 v6;
    u64 v7;
    u8 v8;
    u64 v9;
    u32 v10;
    u64 v11;
    u32 v12;
    u64 v13;
    u32 v14;
    u16 r0;
    u32 v15;
    u64 v16;
    u64 v17;
    u64 v18;
    u32 v19;
    u64 v20;
    u32 v21;
    u64 v22;
    u32 v23;
    u64 v24;
    u32 v25;
    u64 v26;
    u16 v27;
    u64 v28;
label0:;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_main_%02d_T_btn_header_00", a3);
    v0 = Unk_1f1f488[a1];
    v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
label1:;
    Unk_a8e6d0(self, 0, v0, v1);
    p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_main_%02d_text_only", a3);
    if (a1 == 9) {
    label2:;
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_main_%02d_marking_on", a3);
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x40,
                 "pane_L_btn_search_main_%02d_T_btn_contents_00", a3);
        Unk_a8ede0(reinterpret_cast<u64>(self), self->field_5d0->field_20, a3);
    label3:;
        return;
    }
label4:;
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_main_%02d_marking_on", a3);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_main_%02d_T_btn_contents_00",
             a3);
    switch (a1) {
        default:
        label5:;
            return;
        case 0: {
        label6:;
            v2 = self->field_5d0->field_0;
            v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label7:;
            Unk_a8e7f0(self, v2, v3);
        label8:;
            return;
        }
        case 1: {
        label9:;
            v4 = self->field_5d0->field_4;
            v5 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            v6 = v4;
            v7 = v5;
        label10:;
            Unk_a8e920(self, static_cast<u8>(v6), v7);
        label11:;
            return;
        }
        case 2: {
        label12:;
            v8 = self->field_5d0->field_5;
            v9 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            v6 = v8;
            v7 = v9;
            Unk_a8e920(self, static_cast<u8>(v6), v7);
            return;
        }
        case 3: {
        label13:;
            v10 = self->field_5d0->field_8;
            v11 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            v12 = v10;
            v13 = v11;
        label14:;
            Unk_a8ea50(self, v12, v13);
        label15:;
            return;
        }
        case 4: {
        label16:;
            v14 = self->field_5d0->field_c;
            if (v14 != 0) {
            label17:;
                r0 = Unk_786cd0_call(static_cast<u8>(v14 - 1));
                v15 = r0;
                v16 = Unk_Hash(reinterpret_cast<const char*>(&l0));
                v12 = static_cast<u16>(v15);
                v13 = v16;
                Unk_a8ea50(self, v12, v13);
                return;
            }
        label18:;
            v17 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            v18 = v17;
        label19:;
            Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, v18);
        label20:;
            return;
        }
        case 5: {
        label21:;
            v19 = self->field_5d0->field_10;
            v20 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label22:;
            Unk_a8eb80(self, v19, v20);
        label23:;
            return;
        }
        case 6: {
        label24:;
            v21 = self->field_5d0->field_14;
            v22 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label25:;
            Unk_a8ecb0(self, v21, v22);
        label26:;
            return;
        }
        case 7: {
        label27:;
            v23 = self->field_5d0->field_18;
            v24 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label28:;
            if (v23 != 0) {
            label29:;
                if (v23 == 2) {
                label30:;
                    Unk_a8e6d0(self, 0, 0x7ca1f8b1f867766f, v24);
                } else {
                label31:;
                    if (v23 != 1) {
                    label32:;
                        v18 = v24;
                        Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, v18);
                    } else {
                    label33:;
                        Unk_a8e6d0(self, 0, 0x7c97ffb1f85f2dcf, v24);
                    }
                }
            } else {
            label34:;
                Unk_a8e6d0(self, 0, 0x7c97feb1f85f2c1c, v24);
            }
            return;
        }
        case 8: {
        label35:;
            v25 = self->field_5d0->field_1c;
            v26 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label36:;
            if (v25 == 2) {
            label37:;
                Unk_a8e6d0(self, 0, 0x7ca1f9b1f8677822, v26);
            } else {
            label38:;
                if (v25 != 1) {
                label39:;
                    v18 = v26;
                    Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, v18);
                } else {
                label40:;
                    Unk_a8e6d0(self, 0, 0x7ca1fab1f86779d5, v26);
                }
            }
            return;
        }
        case 0xa: {
        label41:;
            v27 = self->field_5d0->field_22;
            v28 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label42:;
            Unk_a8ef50(self, v27, v28);
        label43:;
            return;
        }
    }
}

// 0x7100a8fb80
void Unk_a8fb80(void* a0, u32 a1, u32 a2) {
    Unk_a8fb80_Self* self = static_cast<Unk_a8fb80_Self*>(a0);
    void* p0 = self->field_100;
    Unk_a8fb80_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_marking_ptn", a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    u64 l1;
    l1 = v0;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v1;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l1, static_cast<f32>(a1));
    Unk_a90880(reinterpret_cast<u64>(self), 2, a2, self->field_5d0->field_20 >> (a1 << 1) & 3);
}

// 0x7100a94960
void Unk_23c81e8::Unk_a94960(bool a0) {
    if (field_620 != 0) {
        return;
    }
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(field_100), 0x24b1606b667538d3), a0 & 1);
}

// 0x7100a96450
u32 Unk_a96450(void*, u64 a1) {
    Unk_a96450_S0 l0;
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba4e0_Data_0_228* p1;
    u32 r0;
    u32 v0;
    u64 v1;
    u32 v2;
label0:;
    p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
    label1:;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
label2:;
    p1 = Unk_24ba4e0->field_228;
    if (p1 != nullptr) {
    label3:;
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
    }
label4:;
    r0 = Unk_13533f0(p1);
    if (p1 != nullptr) {
    label5:;
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
    }
label6:;
    if (p0 != nullptr) {
    label7:;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
label8:;
    if (r0 != 0) {
    label9:;
        v0 = 0;
        for (;;) {
        label10:;
            snprintf(reinterpret_cast<char*>(&l0), 0x40, "button_box_%02d_%02d", r0, v0);
            v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        label11:;
            if (v1 == a1) {
            label12:;
                return v0;
            }
        label13:;
            v2 = v0 + 1;
            if (v2 >= r0) {
                break;
            }
        label14:;
            v0 = v2;
        }
    label15:;
    label16:;
        return static_cast<u32>(-1);
    }
label17:;
label18:;
    return static_cast<u32>(-1);
}

// 0x7100a96870
bool Unk_a96870(void* a0, u32 a1) {
    Unk_a96870_Self* self = static_cast<Unk_a96870_Self*>(a0);
    bool v0;
    if (a1 == 1) {
        Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), &Unk_1f1fdd0, 2, 0x86c11712cabdfe94,
                   false, false);
        v0 = true;
    } else {
        if (Unk_aab070(self, 0)) {
            Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), &Unk_1f1fdb0, 2,
                       0x86c11812cabe0047, false, false);
            v0 = true;
        } else {
            v0 = false;
        }
    }
    self->field_684 = 1;
    return v0;
}

// 0x7100a97450
void Unk_a97450(void* a0, u64 a1, u64 a2) {
    Unk_a97450_Self* self = static_cast<Unk_a97450_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    Unk_a97450_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a97450_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_a97450_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_a97450_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a97450_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_a97450_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a97450_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a97450_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a97450_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_a97450_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100a993f0
Unk_d0c0_String Unk_a993f0(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100a99470
Unk_d0c0_String Unk_a99470(void* a0, void* a1) {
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

// 0x7100a99500
Unk_d0c0_String Unk_a99500(void* a0, void* a1) {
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

// 0x7100a99590
Unk_d0c0_String Unk_a99590(void* a0, void* a1) {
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

// 0x7100a99de0
u64 Unk_a99de0(void* a0, bool a1) {
    Unk_a99de0_Self* self = static_cast<Unk_a99de0_Self*>(a0);
    void* r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel");
    u64 r1 = Unk_14e6540(r0);
    u64 v0 = r1 >> 0x20;
    if (static_cast<s32>(static_cast<u32>(v0)) >= 1 &&
        static_cast<s32>(static_cast<u32>(r1)) >= 1) {
        u32 v1 = 0;
        u64 v4;
        do {
            u32 v2 = 0;
            do {
                Unk_a99de0_Local68 l3;
                Unk_a99de0_Local70 l2;
                Unk_a99de0_Local78 l4;
                Unk_a99de0_Local80 l0;
                l0.field_0 = v2;
                l0.field_4 = v1;
                u64 r2 = Unk_14e6510(r0, &l0);
                u64 l1;
                l1 = r2;
                if (r2 == 0xb51bc500a3e7378b || r2 == 0x1c25f63e48ab9462 ||
                    r2 == 0xd72151ed210376c0) {
                    if (Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l1) != 0) {
                        *reinterpret_cast<u64*>(&l2) = 0;
                        *reinterpret_cast<u64*>(&l3) = 0;
                        u64 r3 = Unk_14e62c0(reinterpret_cast<u64>(r0), *&l1,
                                             reinterpret_cast<Unk_14e62c0_Cell*>(&l3),
                                             reinterpret_cast<Unk_14e62c0_Cell*>(&l2));
                        s32 v3 = l2.field_4;
                        if (v3 < 1) {
                            v4 = r3;
                        } else {
                            s32 v5 = l3.field_0;
                            s32 v6 = l3.field_4;
                            s32 v7 = l2.field_0;
                            s32 v8 = v7;
                            s32 v9 = v6;
                            s32 v10 = v5;
                            u64 v11 = r3;
                            s32 v12 = v6;
                            s32 v13 = v3;
                            do {
                                u64 v14;
                                s32 v15;
                                s32 v16;
                                s32 v17;
                                s32 v18;
                                if (v8 < 1) {
                                    v14 = v11;
                                    v15 = v8;
                                    v16 = v13;
                                    v17 = v12;
                                    v18 = v10;
                                } else {
                                    s32 v19 = v10;
                                    u64 r4;
                                    s32 v20;
                                    s32 v21;
                                    do {
                                        l4.field_0 = v19;
                                        l4.field_4 = v9;
                                        r4 = Unk_14e6d90(reinterpret_cast<u64>(r0),
                                                         *reinterpret_cast<Unk_14e62c0_Cell*>(&l4),
                                                         (a1 & 1) != 0);
                                        v20 = l3.field_0;
                                        v21 = l2.field_0;
                                        s32 v22 = v19 + 1;
                                        v19 = v22;
                                    } while (v19 < v21 + v20);
                                    s32 v23 = l3.field_4;
                                    s32 v24 = l2.field_4;
                                    v14 = r4;
                                    v15 = v21;
                                    v16 = v24;
                                    v17 = v23;
                                    v18 = v20;
                                }
                                s32 v25 = v9 + 1;
                                v8 = v15;
                                v9 = v25;
                                v10 = v18;
                                v11 = v14;
                                v12 = v17;
                                v13 = v16;
                            } while (v9 < v12 + v13);
                            v4 = v11;
                        }
                    } else {
                        v4 = 0;
                    }
                } else {
                    v4 = r2;
                }
                u32 v26 = v2 + 1;
                v2 = v26;
            } while (v2 != static_cast<u32>(r1));
            u32 v27 = v1 + 1;
            v1 = v27;
        } while (v1 != static_cast<u32>(v0));
        return v4;
    }
    return r1;
}

// 0x7100a9b6b0
bool Unk_23c81e8::Unk_a9b6b0() {
    Unk_ab0fa0(field_5f0, 3, 2, 6);
    Unk_ab0c80(field_5f0, 3, false);
    Unk_ab0c80(field_5f0, 3, true);
    u32 v0 = field_618;
    u32 v1 = field_614;
    void* p0;
    if (v0 != 2 && Unk_ab16d0(field_5f0, 1, v1, 0)) {
        p0 = nullptr;
    } else {
        void* r0 = Unk_aac6b0_call(field_5e8, 1, v1, 0);
        p0 = r0;
    }
    Unk_a97680(this, p0, 0, false);
    u32 v2 = field_618;
    void* p1;
    if (v2 != 2 && Unk_ab16d0(field_5f0, 1, v1, 1)) {
        p1 = nullptr;
    } else {
        void* r1 = Unk_aac6b0_call(field_5e8, 1, v1, 1);
        p1 = r1;
    }
    Unk_a97680(this, p1, 1, false);
    u32 v3 = field_618;
    void* p2;
    if (v3 != 2 && Unk_ab16d0(field_5f0, 1, v1, 2)) {
        p2 = nullptr;
    } else {
        void* r2 = Unk_aac6b0_call(field_5e8, 1, v1, 2);
        p2 = r2;
    }
    Unk_a97680(this, p2, 2, false);
    u32 v4 = field_618;
    void* p3;
    if (v4 != 2 && Unk_ab16d0(field_5f0, 1, v1, 3)) {
        p3 = nullptr;
    } else {
        void* r3 = Unk_aac6b0_call(field_5e8, 1, v1, 3);
        p3 = r3;
    }
    Unk_a97680(this, p3, 3, false);
    u32 v5 = field_618;
    void* p4;
    if (v5 != 2 && Unk_ab16d0(field_5f0, 1, v1, 4)) {
        p4 = nullptr;
    } else {
        void* r4 = Unk_aac6b0_call(field_5e8, 1, v1, 4);
        p4 = r4;
    }
    Unk_a97680(this, p4, 4, false);
    u32 v6 = field_618;
    void* p5;
    if (v6 != 2 && Unk_ab16d0(field_5f0, 1, v1, 5)) {
        p5 = nullptr;
    } else {
        void* r5 = Unk_aac6b0_call(field_5e8, 1, v1, 5);
        p5 = r5;
    }
    Unk_a97680(this, p5, 5, false);
    Unk_a9b370(this, v1, false);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(field_100), "anime_team_shift_reset");
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(field_100), "anime_L_header_team_00_arrow_reset");
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel")));
    if (field_60c != 0 && field_620 == 0) {
        Unk_a95550(this, &l0, false);
    }
    u32 v7 = field_5cc;
    if (v7 != 2) {
        if (v7 == 0) {
            Unk_a9bd60(this, &l0);
        } else {
            if (v7 != 1) {
                Unk_a9d070(this, &l0);
            } else {
                Unk_a9c4c0(this, &l0);
            }
        }
    } else {
        Unk_a9cb40(this, &l0);
    }
    return field_620 == 0;
}

// 0x7100a9bc60
void Unk_a9bc60(void* a0) {
    Unk_a9bc60_Self* self = static_cast<Unk_a9bc60_Self*>(a0);
    Unk_a9bc60_Self_4c0* p0 = self->field_4c0;
    void* p4;
    if (p0 != nullptr) {
        Unk_a9bc60_Self_4c0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a9bc60_Self_4c0_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_a9bc60_Self_4c0_58_48*>(&p1->field_48)->vf3();
            Unk_a9bc60_Self_4c0_58* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a9bc60_Self_4c0_58_48*>(&p2->field_48)->vf2();
            }
            void* l1;
            Unk_a9bc60_Local38 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0xe2c06acab97c29c2;
            l1 = nullptr;
            Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p2), reinterpret_cast<Unk_eb7b00_Query*>(&l0),
                       false);
            void* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a9bc60_Self_4c0_58_48*>(&p2->field_48)->vf3();
                p4 = p3;
            } else {
                p4 = p3;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 4);
}

// 0x7100a9db90
u64 Unk_a9db90(void* a0, u32 a1) {
    u8 v0 = static_cast<Unk_23c81e8*>(a0)->field_691;
    if (v0 == a1) {
        Unk_aa78d0(a0);
        u64 v1 = static_cast<Unk_23c81e8*>(a0)->field_4c0;
        if (v1 == 0) {
            return 0;
        }
        return Unk_1500c40(v1);
    }
    bool r0 = Unk_aa7cd0(a0, v0);
    u64 v3;
    u32 v4;
    if (r0 || Unk_aa7cd0(a0, a1)) {
        Unk_aa78d0(a0);
        static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(4, false);
        Unk_a9db90_Local40 l0 = (&Unk_23c8348)->Unk_5cfad0();
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_a9db90_Local40_18* p0 = l0.field_18;
        u64 v2;
        if (p0 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_a9db90_Local40_18_48*>(&p0->field_48)->vf3();
            l0.field_18 = nullptr;
            v2 = r1;
        } else {
            v2 = 0;
        }
        v3 = v2;
        v4 = 8;
    } else {
        static_cast<Unk_23c81e8*>(a0)->field_692 = a1;
        Unk_a9db90_Local40 l1 = (&Unk_23c8330)->Unk_5cfad0();
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
        Unk_a9db90_Local40_18* p1 = l1.field_18;
        u64 v5;
        if (p1 != nullptr) {
            u64 r2 = reinterpret_cast<Unk_a9db90_Local40_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
            v5 = r2;
        } else {
            v5 = 0;
        }
        v3 = v5;
        v4 = 0xc;
    }
    static_cast<Unk_23c81e8*>(a0)->field_608 = v4;
    return v3;
}

// 0x7100aa41d0
void Unk_aa41d0(void* a0) {
    Unk_aa41d0_Self* self = static_cast<Unk_aa41d0_Self*>(a0);
    u64 l0;
    l0 = 0;
    u64 l2;
    Unk_aa41d0_Local38 l1;
    l1.field_0 = 0;
    l1.field_4 = 0;
    l2 = 0;
    Unk_aa41d0_Local40 l4;
    Unk_aa41d0_Local48 l3;
    l3.field_0 = 0;
    l3.field_4 = 0;
    l4.field_0 = 0;
    l4.field_4 = 0;
    s32 v0 = self->field_628;
    f32 v4;
    u32 v5;
    if ((v0 & 0xfff) != 0) {
        l0 = 0xe74343968b0f16e6;
        l2 = 0xd4770c818d9717aa;
        s32 v1 = (v0 << 8 >> 0x14) * 0x88;
        s32 v2 = self->field_62c;
        s32 v3 = v2 >> 0x18;
        l3.field_0 = static_cast<f32>(0x18 + (v0 >> 0x18) * 0x88);
        l1.field_0 = static_cast<f32>(v1 - 0x1e1);
        l3.field_4 = static_cast<f32>(0x10 + v3 * 0x88);
        l1.field_4 = static_cast<f32>((v2 << 8 >> 0x14) * -136 + 0x22a);
        v4 = static_cast<f32>((v0 >> 0x18) * 0x44 - 0x44);
        v5 = v3;
    } else {
        l0 = 0xe74344968b0f1899;
        l2 = 0x14d0cae7b4396a81;
        s32 v6 = self->field_62c;
        s32 v7 = v6 >> 0x18;
        l1.field_0 = 0;
        l3.field_0 = 4.1e+02f;
        l1.field_4 = static_cast<f32>((v6 << 8 >> 0x14) * -136 + 0x110);
        l3.field_4 = static_cast<f32>(0x10 + v7 * 0x88);
        v4 = 0.0f;
        v5 = v7;
    }
    l4.field_0 = v4;
    f32 v8 = -static_cast<f32>(static_cast<s32>(v5 * 0x44 - 0x44));
    l4.field_4 = v8;
    Unk_aa41d0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aa41d0_Self_2b0_48*>(&p0->field_48)->vf2(v8);
    }
    Unk_14ab040(reinterpret_cast<u64>(p0), *&l0, 1);
    Unk_14aacc0(reinterpret_cast<Unk_14aaec0_Parts*>(p0), *&l0,
                *reinterpret_cast<Unk_14aae90_Vec2*>(&l1));
    Unk_14aacc0(reinterpret_cast<Unk_14aaec0_Parts*>(p0), *&l2,
                *reinterpret_cast<Unk_14aae90_Vec2*>(&l4));
    Unk_14aaec0(reinterpret_cast<Unk_14aaec0_Parts*>(p0), *&l2,
                *reinterpret_cast<Unk_14aae90_Vec2*>(&l3));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_aa41d0_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100aa43f0
Unk_aa43f0_Return Unk_aa43f0(u64 a0, u32 a1) {
    Unk_aa43f0_Return result;
    Unk_aa43f0_Return_0* p0 = reinterpret_cast<Unk_aa43f0_Return_0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x638)[a1 > 5 ? 0 : a1];
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_aa43f0_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100aa6660
void Unk_23c81e8::Unk_aa6660() {
    void* p0 = field_100;
    u64 l0;
    l0 = 0xddc788ee97937f68;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_14e1a00(Unk_e840a0(static_cast<Unk_23f4760*>(p0), "marking_panel"), 0);
    l0 = 0xcdb58c6bed828b7f;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
}

// 0x7100aaa5d0
bool Unk_23c81e8::Unk_aaa5d0() {
    Unk_aaa5d0_Self_5d0* p0 = field_5d0;
    u8 v0 = p0->field_28;
    if (v0 == 0) {
        return true;
    }
    bool r0 = Unk_aa8470(this, 1, 0, 0);
    if (r0) {
        return true;
    }
    bool r1 = Unk_aa8470(this, 1, 0, 1);
    if (r1) {
        return true;
    }
    bool r2 = Unk_aa8470(this, 1, 0, 2);
    if (r2) {
        return true;
    }
    bool r3 = Unk_aa8470(this, 1, 0, 3);
    if (r3) {
        return true;
    }
    bool r4 = Unk_aa8470(this, 1, 0, 4);
    if (r4) {
        return true;
    }
    bool r5 = Unk_aa8470(this, 1, 0, 5);
    if (r5) {
        return true;
    }
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_90* p2 = p1->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_228* p4 = p3->field_228;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p4->field_48)->vf2();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    }
    u32 r6 = Unk_13533f0(p4);
    bool v2;
    if (r6 != 0) {
        u32 v1 = 0;
        u32 r8;
        do {
            bool r7 = Unk_aa8470(this, 0, v1, 0);
            if (r7 || Unk_aa8470(this, 0, v1, 1) || Unk_aa8470(this, 0, v1, 2) ||
                Unk_aa8470(this, 0, v1, 3) || Unk_aa8470(this, 0, v1, 4) ||
                Unk_aa8470(this, 0, v1, 5) || Unk_aa8470(this, 0, v1, 6) ||
                Unk_aa8470(this, 0, v1, 7) || Unk_aa8470(this, 0, v1, 8) ||
                Unk_aa8470(this, 0, v1, 9) || Unk_aa8470(this, 0, v1, 0xa) ||
                Unk_aa8470(this, 0, v1, 0xb) || Unk_aa8470(this, 0, v1, 0xc) ||
                Unk_aa8470(this, 0, v1, 0xd) || Unk_aa8470(this, 0, v1, 0xe) ||
                Unk_aa8470(this, 0, v1, 0xf) || Unk_aa8470(this, 0, v1, 0x10) ||
                Unk_aa8470(this, 0, v1, 0x11) || Unk_aa8470(this, 0, v1, 0x12) ||
                Unk_aa8470(this, 0, v1, 0x13) || Unk_aa8470(this, 0, v1, 0x14) ||
                Unk_aa8470(this, 0, v1, 0x15) || Unk_aa8470(this, 0, v1, 0x16) ||
                Unk_aa8470(this, 0, v1, 0x17) || Unk_aa8470(this, 0, v1, 0x18) ||
                Unk_aa8470(this, 0, v1, 0x19) || Unk_aa8470(this, 0, v1, 0x1a) ||
                Unk_aa8470(this, 0, v1, 0x1b) || Unk_aa8470(this, 0, v1, 0x1c) ||
                Unk_aa8470(this, 0, v1, 0x1d)) {
                v2 = true;
                break;
            }
            u32 v3 = v1 + 1;
            r8 = Unk_13533f0(p4);
            v2 = false;
            v1 = v3;
        } while (v1 < r8);
    } else {
        v2 = false;
    }
    if (p4 == nullptr) {
        return v2;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p4->field_48)->vf3();
    return v2;
}

// 0x7100aab420
Unk_14aad40_Result* Unk_23c81e8::Unk_aab420() {
    Unk_aab420_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aab420_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_14aad40_Result* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p0), 0xcf4e8c6b868ed555);
    Unk_239a418_Type* p1 = Unk_27789a0::Unk_GetType();
    Unk_14aad40_Result* p2;
    if (r0 != nullptr) {
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0->vf2()), p1)) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
    } else {
        p2 = nullptr;
    }
    if (p0 == nullptr) {
        return p2;
    }
    reinterpret_cast<Unk_aab420_Self_2b0_48*>(&p0->field_48)->vf3();
    return p2;
}

// 0x7100aabcc0
void Unk_aabcc0(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_aabcc0_Self* self = static_cast<Unk_aabcc0_Self*>(a0);
    u8* p3_ = static_cast<u8*>(a3);
    Unk_aabcc0_Self_0* p0 = self->field_0;
    u8 v0 = *p3_;
    (p0->**reinterpret_cast<Unk_Member<Unk_aabcc0_Self_0, void(u64, u64, bool)>*>(
              reinterpret_cast<u8*>(self) + 0x8))(a1, a2, v0 != 0);
}
