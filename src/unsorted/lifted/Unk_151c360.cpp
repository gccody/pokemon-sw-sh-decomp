// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_137a160;
struct Unk_14abe00_Parts;
struct Unk_239a418_Allocator;
struct Unk_23f4760;
struct Unk_2444570;
struct Unk_2444f50;
struct Unk_e83430;
struct Unk_eb7b00_Query;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23c6628 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_23c6628, field_3b0, 0x3b0);
struct Unk_151c360_Self_80_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c360_Self_88;
struct Unk_151c360_Self {
    u64 _0[0x10];
    Unk_23c6628* field_80;
    Unk_151c360_Self_88* field_88;
    Unk_151c360_Self_88* field_90;
    Unk_151c360_Self_88* field_98;
    Unk_151c360_Self_88* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_151c360_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_151c360_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_151c360_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_151c360_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_151c360_Self, field_a0, 0xa0);
struct Unk_151c360_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c360_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151c360_Self_88, field_48, 0x48);
struct Unk_151c360_S0 {
    u64 _0[0x1];
};
struct Unk_151c360_S1 {
    u64 _0[0x1];
};
struct Unk_151c360_S2 {
    u64 _0[0x1];
};
struct Unk_151c360_S3 {
    u64 _0[0x1];
};
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x28];
};
struct Unk_15209c0_Self_80;
struct Unk_15209c0_Self_88;
struct Unk_15209c0_Self_90;
struct Unk_15209c0_Self_98;
struct Unk_15209c0_Self_a0;
struct Unk_15209c0_Self_6e8;
struct Unk_15209c0_Self_738;
struct Unk_2447af8 : Unk_23f4318 {
    ~Unk_2447af8();
    static void operator delete(void*) {}
    Unk_15209c0_Self_80* field_80;
    Unk_15209c0_Self_88* field_88;
    Unk_15209c0_Self_90* field_90;
    Unk_15209c0_Self_98* field_98;
    Unk_15209c0_Self_a0* field_a0;
    u8 _a8[0x640];
    Unk_15209c0_Self_6e8* field_6e8;
    u8 _6f0[0x48];
    Unk_15209c0_Self_738* field_738;
};
PKMN_OFFSET_ASSERT(Unk_2447af8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_738, 0x738);
struct Unk_15209c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_S11;
struct Unk_15209c0_S9;
struct Unk_15209c0_S7;
struct Unk_15209c0_S5;
struct Unk_15209c0_S3;
struct Unk_15209c0_S1;
struct Unk_15209c0_S0 {
    u64 _0[0x17d];
    Unk_15209c0_S11* field_be8;
    Unk_15209c0_S9* field_bf0;
    Unk_15209c0_S7* field_bf8;
    Unk_15209c0_S5* field_c00;
    Unk_15209c0_S3* field_c08;
    Unk_15209c0_S1* field_c10;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S0, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_15209c0_S0, field_bf0, 0xbf0);
PKMN_OFFSET_ASSERT(Unk_15209c0_S0, field_bf8, 0xbf8);
PKMN_OFFSET_ASSERT(Unk_15209c0_S0, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_15209c0_S0, field_c08, 0xc08);
PKMN_OFFSET_ASSERT(Unk_15209c0_S0, field_c10, 0xc10);
struct Unk_15209c0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_S12 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_738_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_6e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_Self_80_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15209c0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S1, field_48, 0x48);
struct Unk_15209c0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S3, field_48, 0x48);
struct Unk_15209c0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S5, field_48, 0x48);
struct Unk_15209c0_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S7, field_48, 0x48);
struct Unk_15209c0_S9 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S9, field_48, 0x48);
struct Unk_15209c0_S11 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S11, field_48, 0x48);
struct Unk_15209c0_Self_738 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_738, field_48, 0x48);
struct Unk_15209c0_Self_6e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_6e8, field_48, 0x48);
struct Unk_15209c0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_a0, field_48, 0x48);
struct Unk_15209c0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_98, field_48, 0x48);
struct Unk_15209c0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_90, field_48, 0x48);
struct Unk_15209c0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_88, field_48, 0x48);
struct Unk_15209c0_Self_80 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_80, field_3b0, 0x3b0);
struct Unk_15239d0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15239d0_Self_4c8 {
    u8 _0[0x3c1];
    u8 field_3c1;
    u8 _3c2[0x6];
    bool field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_15239d0_Self_4c8, field_3c1, 0x3c1);
PKMN_OFFSET_ASSERT(Unk_15239d0_Self_4c8, field_3c8, 0x3c8);
struct Unk_15239d0_Self_2b0;
struct Unk_15239d0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_15239d0_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_15239d0_Self_4c8* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_15239d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15239d0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_15239d0_Self, field_4c8, 0x4c8);
struct Unk_27f1ce8_Data_0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27f1ce8_Data_0, field_28, 0x28);
struct Unk_15239d0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15239d0_Self_2b0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    u32 Unk_1379f20();
    void Unk_1379f10(u8);
    bool Unk_137a050();
    void* Unk_137a070(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_15242e0_Self {
    u32 _0[0x175];
    u32 field_5d4;
    u8 _5d8[0x40a];
    s16 field_9e2;
};
PKMN_OFFSET_ASSERT(Unk_15242e0_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_15242e0_Self, field_9e2, 0x9e2);
struct Unk_1524870_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1524870_Self, field_100, 0x100);
struct Unk_1527af0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x750];
    u32 field_a08;
};
PKMN_OFFSET_ASSERT(Unk_1527af0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1527af0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1527af0_Self, field_a08, 0xa08);
struct Unk_1527f80_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1527f80_Self, field_100, 0x100);
struct Unk_1528680_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1528680_Local48 {
    u64* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1528680_Local48, field_0, 0x0);
struct Unk_1528680_Self_4c0;
struct Unk_1528680_Self {
    u64 _0[0x98];
    Unk_1528680_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_1528680_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1528680_Self, field_5cc, 0x5cc);
struct Unk_1528680_Self_4c0_58;
struct Unk_1528680_Self_4c0 {
    u64 _0[0xb];
    Unk_1528680_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1528680_Self_4c0, field_58, 0x58);
struct Unk_1528680_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1528680_Self_4c0_58, field_48, 0x48);
struct Unk_15287d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15287d0_Self, field_100, 0x100);
struct Unk_15288e0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15288e0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15288e0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15288e0_Self_60;
struct Unk_15288e0_Self_2b0;
struct Unk_15288e0_Self {
    u64 _0[0xc];
    Unk_15288e0_Self_60* field_60;
    u8 _68[0x248];
    Unk_15288e0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_15288e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15288e0_Self, field_2b0, 0x2b0);
struct Unk_15288e0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_15288e0_Self_60, field_b0, 0xb0);
struct Unk_15288e0_Local48_0_60;
struct Unk_15288e0_Local48_0 {
    u64 _0[0xc];
    Unk_15288e0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15288e0_Local48_0, field_60, 0x60);
struct Unk_15288e0_Self_2b0_2e8;
struct Unk_15288e0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_15288e0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_15288e0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15288e0_Self_2b0, field_2e8, 0x2e8);
struct Unk_15288e0_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15288e0_Local48_0_60, field_48, 0x48);
struct Unk_15288e0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15288e0_Self_2b0_2e8, field_48, 0x48);
struct Unk_1529680_Local18 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1529680_Local18, field_0, 0x0);
struct Unk_1529680_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    u8 field_5d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1529680_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1529680_Self, field_5d0, 0x5d0);
struct Unk_152a740_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152a740_Self, field_100, 0x100);
struct Unk_152a7c0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152a7c0_Self, field_100, 0x100);
struct Unk_152ad30_Self_88;
struct Unk_152ad30_Self {
    u64 _0[0x11];
    Unk_152ad30_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_152ad30_Self, field_88, 0x88);
struct Unk_152ad30_Self_88 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152ad30_Self_88, field_100, 0x100);
struct Unk_152bd90_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152bd90_Self, field_100, 0x100);
struct Unk_152c1c0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152c1c0_Self, field_100, 0x100);
struct Unk_152c250_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152c250_Self, field_100, 0x100);
struct Unk_152c870_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152c870_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_152c870_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_152c870_Local38, field_8, 0x8);
struct Unk_152c870_Self_4c0;
struct Unk_152c870_Self {
    u64 _0[0x98];
    Unk_152c870_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_152c870_Self, field_4c0, 0x4c0);
struct Unk_152c870_Self_4c0_58;
struct Unk_152c870_Self_4c0 {
    u64 _0[0xb];
    Unk_152c870_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_152c870_Self_4c0, field_58, 0x58);
struct Unk_152c870_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152c870_Self_4c0_58, field_48, 0x48);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x588];
};
struct Unk_152ec00_Self_5e0;
struct Unk_152ec00_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152ec00_Self_5e0, field_48, 0x48);
struct Unk_152f300_Self_58;
struct Unk_152f300_Self_90;
struct Unk_152f300_Self_a0;
struct Unk_152f300_Self_d0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_152f300_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_152f300_Self_90* field_90;
    u8 _98[0x8];
    Unk_152f300_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_152f300_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
struct Unk_24483f0 : Unk_239a418 {
    ~Unk_24483f0();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
};
struct Unk_152f300_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_152f300_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_152f300_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_152f300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152f300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152f300_Self_58, field_48, 0x48);
struct Unk_1531880_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1531880_Self, field_100, 0x100);
struct Unk_153b320_Self_30;
struct Unk_153b320_Self_50;
struct Unk_153b320_Self_70;
struct Unk_153b320_Self_90;
struct Unk_153b320_Self_b0;
struct Unk_153b320_Self_30 {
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
};
struct Unk_153b320_Self_50 {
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
};
struct Unk_153b320_Self_70 {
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
};
struct Unk_153b320_Self_90 {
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
};
struct Unk_153b320_Self_b0 {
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
};
Unk_151c360_Self_88* Unk_12a0ed0(void*, void*);
void Unk_14b9a50(void*, bool);
void Unk_14db790(void*, u32, bool);
void Unk_14ba7b0(void*, u64, u64, u8);
u64 Unk_8f3180(void*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_27f1ce8_Data_0* Unk_27f1ce8;
u32 Unk_1526420(void*, u32);
void Unk_1379600(u32, u32*, u32*);
void Unk_1526710(void*, u32, u16, u32);
void Unk_1525340(void*);
void Unk_1526a80(void*);
void Unk_1526ba0(void*);
void Unk_1526de0(void*);
void Unk_1526f10(void*);
void Unk_1527130(void*, u32, u32);
void Unk_15272e0(void*, u16, u32);
void Unk_1527400(void*, u16, u32);
void Unk_1527520(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_eb6230(void*, u32);
bool Unk_14ab2b0(u64, u64);
void Unk_1527fe0(void*);
void Unk_1528230(void*);
void Unk_1528430(void*);
void Unk_14e1a30(u64, u32);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_1528510(void*);
bool Unk_e807d0(Unk_23f4660*);
void Unk_15298a0(void*, void*, bool);
bool Unk_ea4760(const void*, u64);
void Unk_e80580(u64, u32, u32);
Unk_239a418_Ref<Unk_15288e0_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
u64 Unk_14e6550(u64, void*, u32, u32);
u64 Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14489a0(void*);
u64 Unk_137a160_getField4be8(const Unk_137a160*);
void Unk_1448ba0(void*, u64, bool);
void Unk_1448c80(void*, u64);
void Unk_14484e0(void*, void*, u16);
void Unk_14486e0(void*, u32);
void Unk_1446ab0(void*, bool);
void Unk_1448ae0(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_14ea9a0(Unk_2444f50*, u32);
inline Unk_239a418::~Unk_239a418() {
    Unk_152f300_Self_58* p0 = static_cast<Unk_24483f0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_152f300_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_24483f0*>(this)->field_58 = nullptr;
}

// 0x710151c360
void Unk_151c360(void* a0, void* a1) {
    Unk_151c360_Self* self = static_cast<Unk_151c360_Self*>(a0);
    Unk_151c360_S3 l5;
    Unk_151c360_S2 l4;
    Unk_151c360_S1 l3;
    Unk_151c360_S0 l2;
    Unk_New l1;
    void* l0;
    l0 = a1;
    Unk_23c6628* r0 = (&l1)->Create<Unk_23c6628, Unk_239a418_Allocator*&>(
        static_cast<Unk_239a418_Allocator*>(a1), *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_80_3b0*>(&r0->field_3b0)->vf2();
    }
    Unk_23c6628* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_80_3b0*>(&p0->field_3b0)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r0;
    Unk_151c360_Self_88* r1 = Unk_12a0ed0(&l2, l0);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&r1->field_48)->vf2();
    }
    Unk_151c360_Self_88* p1 = self->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&p1->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = r1;
    Unk_151c360_Self_88* r2 = Unk_12a0ed0(&l3, l0);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&r2->field_48)->vf2();
    }
    Unk_151c360_Self_88* p2 = self->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&p2->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r2;
    Unk_151c360_Self_88* r3 = Unk_12a0ed0(&l4, l0);
    if (r3 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&r3->field_48)->vf2();
    }
    Unk_151c360_Self_88* p3 = self->field_98;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&p3->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r3;
    Unk_151c360_Self_88* r4 = Unk_12a0ed0(&l5, l0);
    if (r4 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&r4->field_48)->vf2();
    }
    Unk_151c360_Self_88* p4 = self->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_151c360_Self_88_48*>(&p4->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r4;
    Unk_14b9a50(self->field_80, 0);
    Unk_14db790(self->field_88, 2, 0);
    Unk_14db790(self->field_90, 3, 0);
    Unk_14db790(self->field_98, 0, 0);
    Unk_14db790(self->field_a0, 1, 0);
}

// 0x71015209c0
Unk_2447af8::~Unk_2447af8() {
    u64 v0 = 0;
    do {
        Unk_15209c0_S0* p0 = reinterpret_cast<Unk_15209c0_S0*>(reinterpret_cast<u8*>(this) + v0);
        Unk_15209c0_S1* p1 = p0->field_c10;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15209c0_S2*>(&p1->field_48)->vf3();
            p0->field_c10 = nullptr;
        }
        Unk_15209c0_S3* p2 = p0->field_c08;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_15209c0_S4*>(&p2->field_48)->vf3();
            p0->field_c08 = nullptr;
        }
        Unk_15209c0_S5* p3 = p0->field_c00;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_15209c0_S6*>(&p3->field_48)->vf3();
            p0->field_c00 = nullptr;
        }
        Unk_15209c0_S7* p4 = p0->field_bf8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_15209c0_S8*>(&p4->field_48)->vf3();
            p0->field_bf8 = nullptr;
        }
        Unk_15209c0_S9* p5 = p0->field_bf0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_15209c0_S10*>(&p5->field_48)->vf3();
            p0->field_bf0 = nullptr;
        }
        Unk_15209c0_S11* p6 = p0->field_be8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_15209c0_S12*>(&p6->field_48)->vf3();
            p0->field_be8 = nullptr;
        }
        v0 = v0 - 0x38;
    } while (v0 != static_cast<u64>(-448));
    Unk_15209c0_Self_738* p7 = field_738;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_738_48*>(&p7->field_48)->vf3();
        field_738 = nullptr;
    }
    Unk_15209c0_Self_6e8* p8 = field_6e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_6e8_48*>(&p8->field_48)->vf3();
        field_6e8 = nullptr;
    }
    Unk_15209c0_Self_a0* p9 = field_a0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_a0_48*>(&p9->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_15209c0_Self_98* p10 = field_98;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_98_48*>(&p10->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_15209c0_Self_90* p11 = field_90;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_90_48*>(&p11->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_15209c0_Self_88* p12 = field_88;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_88_48*>(&p12->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_15209c0_Self_80* p13 = field_80;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_15209c0_Self_80_3b0*>(&p13->field_3b0)->vf3();
        field_80 = nullptr;
    }
}

// 0x71015239d0
void Unk_15239d0(void* a0) {
    Unk_15239d0_Self* self = static_cast<Unk_15239d0_Self*>(a0);
    Unk_15239d0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15239d0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_15239d0_Self_4c8* p1 = self->field_4c8;
    u64 v0 = Unk_27f1ce8->field_28;
    u64 l0;
    l0 = 0x108fae8c960443e8;
    Unk_14ba7b0(p1, v0, Unk_8f3180(p0, &l0), 0);
    p1->field_3c8 = false;
    p1->field_3c1 = 1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15239d0_Self_2b0_48*>(&p0->field_48)->vf3();
    }
    void* p2 = self->field_100;
    l0 = 0xb026c2528145f9ca;
    Unk_e83930(static_cast<Unk_23f4760*>(p2), *&l0, 1.0f);
}

// 0x71015242e0
void Unk_15242e0(void* a0, u32 a1) {
    Unk_15242e0_Self* self = static_cast<Unk_15242e0_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    u32 r0 = Unk_1526420(self, a1);
    if (r0 == p0->Unk_1379f20()) {
        return;
    }
    p0->Unk_1379f10(static_cast<u8>(r0));
    u32* p1 = &reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x5e0)[self->field_9e2];
    u32 v0 = *p1;
    u32 l1;
    u32 l0;
    l0 = 0;
    l1 = v0 & 0xfffffff;
    Unk_1379600(self->field_5d4, &l1, &l0);
    Unk_1526710(self, self->field_5d4, static_cast<u16>(l1), *p1 >> 0x1c & 1);
    Unk_1525340(self);
    Unk_1526a80(self);
    Unk_1526ba0(self);
    Unk_1526de0(self);
    Unk_1526f10(self);
    Unk_1527130(self, l1, *p1 >> 0x1c & 1);
    Unk_15272e0(self, static_cast<u16>(l1), *p1 >> 0x1c & 1);
    Unk_1527400(self, static_cast<u16>(l1), *p1 >> 0x1c & 1);
    Unk_1527520(self, l1);
}

// 0x7101524870
void Unk_1524870(void* a0) {
    Unk_1524870_Self* self = static_cast<Unk_1524870_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_eb6230(self, 2);
}

// 0x7101527af0
bool Unk_1527af0(void* a0) {
    Unk_1527af0_Self* self = static_cast<Unk_1527af0_Self*>(a0);
    u64 l0;
    l0 = 0x85b2b5a2cccd2b64;
    u64 v0 = self->field_2b0;
    u64 l1;
    if (v0 == 0) {
        l1 = 0x60e30a9410bb7ac7;
    } else {
        if (!Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
            return false;
        }
        u64 v1 = self->field_2b0;
        l1 = 0x60e30a9410bb7ac7;
        if (v1 != 0 && !Unk_14ab2b0(v1, reinterpret_cast<u64>(&l1))) {
            return false;
        }
    }
    if (self->field_a08 != 1) {
        return true;
    }
    void* p0 = self->field_100;
    l0 = 0x4bbecb18529ab9a;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    return true;
}

// 0x7101527f80
void Unk_1527f80(void* a0) {
    Unk_1527f80_Self* self = static_cast<Unk_1527f80_Self*>(a0);
    Unk_1527fe0(self);
    Unk_1528230(self);
    Unk_1528430(self);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
    Unk_1528510(self);
}

// 0x7101528680
bool Unk_1528680(void* a0, void* a1) {
    Unk_1528680_Self* self = static_cast<Unk_1528680_Self*>(a0);
    if (Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self))) {
        Unk_1528680_Self_4c0_58* p0 = self->field_4c0->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1528680_Self_4c0_58_48*>(&p0->field_48)->vf2();
        }
        u64 l0;
        l0 = 0;
        Unk_1528680_Local48 l1;
        l1.field_0 = &l0;
        Unk_15298a0(p0, &l1, 0);
        u64 v0 = l0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1528680_Self_4c0_58_48*>(&p0->field_48)->vf3();
        }
        if (v0 == 0 && Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
            self->field_5cc = 1;
            return true;
        }
    }
    return false;
}

// 0x71015287d0
void Unk_15287d0(void* a0) {
    Unk_15287d0_Self* self = static_cast<Unk_15287d0_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
}

// 0x71015288e0
void Unk_15288e0(void* a0, u64 a1, u64 a2) {
    Unk_15288e0_Self* self = static_cast<Unk_15288e0_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    Unk_15288e0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15288e0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_15288e0_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_15288e0_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15288e0_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_15288e0_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_15288e0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_15288e0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_15288e0_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_15288e0_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7101529680
u64 Unk_1529680(u64 a0, u32 a1) {
    Unk_1529680_Local18 l0;
    l0.field_0 = 0;
    if (a1 != 0) {
        u64 v0 = 0;
        for (;;) {
            if (v0 > 0x18f) {
                return Unk_14e6550(
                    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(
                                   reinterpret_cast<Unk_1529680_Self*>(a0)->field_100),
                               "top_panel"),
                    &l0, 1, 0);
            }
            if (reinterpret_cast<u32*>(reinterpret_cast<Unk_1529680_Self*>(a0)->field_5d0)[v0] ==
                a1) {
                break;
            }
            v0 = v0 + 1;
        }
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4) = static_cast<u32>(v0 + 1);
    }
    return Unk_14e6550(Unk_e840a0(reinterpret_cast<Unk_23f4760*>(
                                      reinterpret_cast<Unk_1529680_Self*>(a0)->field_100),
                                  "top_panel"),
                       &l0, 1, 0);
}

// 0x710152a740
void Unk_152a740(void* a0) {
    Unk_152a740_Self* self = static_cast<Unk_152a740_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_eb6230(self, 2);
}

// 0x710152a7c0
void Unk_152a7c0(void* a0, u32 a1) {
    Unk_152a7c0_Self* self = static_cast<Unk_152a7c0_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xb026c2528145f9ca;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, static_cast<f32>(static_cast<s32>(a1)));
}

// 0x710152ad30
void Unk_152ad30(void* a0) {
    Unk_152ad30_Self* self = static_cast<Unk_152ad30_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_14489a0(self->field_88);
    if (p0->Unk_137a050()) {
        u64 r0 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p0));
        Unk_1448ba0(self->field_88, r0, 1);
        Unk_1448c80(self->field_88, r0);
        Unk_152ad30_Self_88* p1 = self->field_88;
        Unk_14484e0(p1, p0->Unk_137a070(0), 0);
        Unk_152ad30_Self_88* p2 = self->field_88;
        Unk_14484e0(p2, p0->Unk_137a070(1), 1);
        Unk_152ad30_Self_88* p3 = self->field_88;
        Unk_14484e0(p3, p0->Unk_137a070(2), 2);
        Unk_152ad30_Self_88* p4 = self->field_88;
        Unk_14484e0(p4, p0->Unk_137a070(3), 3);
        Unk_14486e0(self->field_88, 1);
    } else {
        Unk_1446ab0(self->field_88, 1);
    }
    Unk_1448ae0(self->field_88, 0);
    Unk_eb6230(self->field_88, 2);
    void* p5 = self->field_88->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p5), &l0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
}

// 0x710152bd90
void Unk_152bd90(void* a0, u32 a1) {
    Unk_152bd90_Self* self = static_cast<Unk_152bd90_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xbbfa498999e8bd6c;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), a1 & 1);
}

// 0x710152c1c0
void Unk_152c1c0(void* a0) {
    Unk_152c1c0_Self* self = static_cast<Unk_152c1c0_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xbbfa498999e8bd6c;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
}

// 0x710152c250
void Unk_152c250(void* a0) {
    Unk_152c250_Self* self = static_cast<Unk_152c250_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_eb6230(self, 2);
}

// 0x710152c870
void Unk_152c870(void* a0) {
    Unk_152c870_Self* self = static_cast<Unk_152c870_Self*>(a0);
    Unk_152c870_Self_4c0* p0 = self->field_4c0;
    void* p4;
    if (p0 != nullptr) {
        Unk_152c870_Self_4c0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_152c870_Self_4c0_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_152c870_Self_4c0_58_48*>(&p1->field_48)->vf3();
            Unk_152c870_Self_4c0_58* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_152c870_Self_4c0_58_48*>(&p2->field_48)->vf2();
            }
            void* l1;
            Unk_152c870_Local38 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0xe2c06acab97c29c2;
            l1 = nullptr;
            Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p2), reinterpret_cast<Unk_eb7b00_Query*>(&l0),
                       false);
            void* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_152c870_Self_4c0_58_48*>(&p2->field_48)->vf3();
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

// 0x710152f300
Unk_24483f0::~Unk_24483f0() {
    u64 v0 = field_f0;
    if (v0 != 0) {
        u64 v1 = field_e0;
        field_a0->vf3(v1, v0 << 3, 4);
    }
    Unk_152f300_Self_d0* p1 = field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_152f300_Self_d0*>(field_b0)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_152f300_Self_90* p2 = field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_152f300_Self_90*>(field_70)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
}

// 0x7101531880
void Unk_1531880(void* a0) {
    Unk_1531880_Self* self = static_cast<Unk_1531880_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_eb6230(self, 2);
}
