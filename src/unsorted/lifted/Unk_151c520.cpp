// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_137a160;
struct Unk_14aaec0_Parts;
struct Unk_14dbb00;
struct Unk_151c2d0;
struct Unk_151c2f0;
struct Unk_151c330;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_151c520_Self_80;
struct Unk_151c520_Self_88;
struct Unk_151c520_Self_90;
struct Unk_151c520_Self_98;
struct Unk_151c520_Self_a0;
struct Unk_151c520_Self {
    u64 _0[0x10];
    Unk_151c520_Self_80* field_80;
    Unk_151c520_Self_88* field_88;
    Unk_151c520_Self_90* field_90;
    Unk_151c520_Self_98* field_98;
    Unk_151c520_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_151c520_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_151c520_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_151c520_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_151c520_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_151c520_Self, field_a0, 0xa0);
struct Unk_151c520_Self_80_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c520_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c520_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c520_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c520_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151c520_Self_80 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_151c520_Self_80, field_3b0, 0x3b0);
struct Unk_151c520_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151c520_Self_88, field_48, 0x48);
struct Unk_151c520_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151c520_Self_90, field_48, 0x48);
struct Unk_151c520_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151c520_Self_98, field_48, 0x48);
struct Unk_151c520_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151c520_Self_a0, field_48, 0x48);
struct Unk_1525470_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525470_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525470_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525470_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525470_Local38_0;
struct Unk_1525470_Local38 {
    Unk_1525470_Local38() {}
    Unk_1525470_Local38(const Unk_1525470_Local38&);
    Unk_1525470_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1525470_Local38, field_0, 0x0);
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1525470_Self_60;
struct Unk_1525470_Self_2b0;
struct Unk_2447cf0 {
    void Unk_1525470(Unk_23f6118*);
    u64 _0[0xc];
    Unk_1525470_Self_60* field_60;
    u8 _68[0x248];
    Unk_1525470_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_2b0, 0x2b0);
struct Unk_1525470_Local40_0;
struct Unk_1525470_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_1525470_Local40_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1525470_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1525470_Self_2b0, field_2e8, 0x2e8);
struct Unk_1525470_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1525470_Self_60, field_b0, 0xb0);
struct Unk_1525470_Local38_0_60;
struct Unk_1525470_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1525470_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525470_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1525470_Local38_0, field_60, 0x60);
struct Unk_1525470_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1525470_Local40_0, field_48, 0x48);
struct Unk_1525470_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1525470_Local38_0_60, field_48, 0x48);
struct Unk_1527950_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_1527950_Self_2b0;
struct Unk_1527950_Self {
    u64 _0[0x56];
    Unk_1527950_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1527950_Self, field_2b0, 0x2b0);
struct Unk_1527950_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1527950_Self_2b0, field_48, 0x48);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_137a050();
    u32 Unk_1379b90(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_1529420_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1529420_Self_2b0_2e0_48 {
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
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1529420_Self_2b0;
struct Unk_1529420_Self {
    u64 _0[0x56];
    Unk_1529420_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1529420_Self, field_2b0, 0x2b0);
struct Unk_1529420_Self_2b0_2e0;
struct Unk_1529420_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1529420_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1529420_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1529420_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba5a8_Data_0_90_770;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x720];
    Unk_24ba5a8_Data_0_90_770* field_770;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_770, 0x770);
struct Unk_24ba5a8_Data_0_90_770 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_770, field_10, 0x10);
struct Unk_1529420_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1529420_Self_2b0_2e0, field_48, 0x48);
struct Unk_1529a30_Self_70;
struct Unk_1529a30_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1529a30_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1529a30_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1529a30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1529a30_Self_60;
struct Unk_1529a30_Self_68;
struct Unk_2448020;
struct Unk_2447e50;
struct Unk_243c120;
struct Unk_1529a30_Self {
    u64 _0[0xc];
    Unk_1529a30_Self_60* field_60;
    Unk_1529a30_Self_68* field_68;
    Unk_1529a30_Self_70* field_70;
    Unk_2448020* field_78;
    Unk_2447e50* field_80;
    Unk_23f6118* field_88;
    Unk_243c120* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_1529a30_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2448020;
struct Unk_1529a30_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447e50;
struct Unk_243c120 {
    void Unk_1449290(bool);
};
struct Unk_1529a30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1529a30_Self_60 {
    u64 _0[0xc];
    Unk_1529a30_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_60, field_60, 0x60);
struct Unk_1529a30_Self_68 {
    u64 _0[0xc];
    Unk_1529a30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_68, field_60, 0x60);
struct Unk_1529a30_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_70, field_48, 0x48);
struct Unk_1529a30_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Local50_18, field_48, 0x48);
struct Unk_2447af8 {
    static void* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1529fa0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1529fa0_Self_68;
struct Unk_1529fa0_Self {
    u64 _0[0xd];
    Unk_1529fa0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_98, 0x98);
struct Unk_1529fa0_Self_68 {
    u64 _0[0xc];
    Unk_1529fa0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self_68, field_60, 0x60);
struct Unk_152aeb0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_152aeb0_Self_68;
struct Unk_152aeb0_Self {
    u64 _0[0xd];
    Unk_152aeb0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_152aeb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152aeb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_152aeb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_152aeb0_Self, field_88, 0x88);
struct Unk_152aeb0_Self_68 {
    u64 _0[0xc];
    Unk_152aeb0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152aeb0_Self_68, field_60, 0x60);
struct Unk_152b400_Self_68_60 {
    virtual void* vf0();
};
struct Unk_152b400_Self_68;
struct Unk_152b400_Self {
    u64 _0[0xd];
    Unk_152b400_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_152b400_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152b400_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_152b400_Self, field_80, 0x80);
struct Unk_152b400_Self_68 {
    u64 _0[0xc];
    Unk_152b400_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152b400_Self_68, field_60, 0x60);
struct Unk_152cfc0_Self_5e0;
struct Unk_152cfc0_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x10];
    Unk_152cfc0_Self_5e0* field_5e0;
    bool field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_152cfc0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_152cfc0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_152cfc0_Self, field_5e8, 0x5e8);
struct Unk_152cfc0_Self_5e0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_152cfc0_Self_5e0, field_e0, 0xe0);
struct Unk_152e1e0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152e1e0_Self_2b0;
struct Unk_152e1e0_Self {
    u64 _0[0x56];
    Unk_152e1e0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_152e1e0_Self, field_2b0, 0x2b0);
struct Unk_152e1e0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152e1e0_Self_2b0, field_48, 0x48);
struct Unk_1530af0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1530af0_Self_68;
struct Unk_1530af0_Self {
    u64 _0[0xd];
    Unk_1530af0_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1530af0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1530af0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1530af0_Self, field_88, 0x88);
struct Unk_1530af0_Self_68 {
    u64 _0[0xc];
    Unk_1530af0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1530af0_Self_68, field_60, 0x60);
struct Unk_1532e40_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1532e40_Self_68;
struct Unk_1532e40_Self {
    u64 _0[0xd];
    Unk_1532e40_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1532e40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1532e40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1532e40_Self, field_80, 0x80);
struct Unk_1532e40_Self_68 {
    u64 _0[0xc];
    Unk_1532e40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1532e40_Self_68, field_60, 0x60);
struct Unk_15333b0_Self_68;
struct Unk_15333b0_Self {
    u64 _0[0xd];
    Unk_15333b0_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_15333b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15333b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15333b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_15333b0_Self, field_8c, 0x8c);
struct Unk_15333b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_15333b0_Self_68 {
    u64 _0[0xc];
    Unk_15333b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15333b0_Self_68, field_60, 0x60);
struct Unk_1534ac0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1534ac0_Self_68;
struct Unk_1534ac0_Self {
    u64 _0[0xd];
    Unk_1534ac0_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1534ac0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1534ac0_Self, field_80, 0x80);
struct Unk_1534ac0_Self_68 {
    u64 _0[0xc];
    Unk_1534ac0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1534ac0_Self_68, field_60, 0x60);
struct Unk_1536020_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1536020_Self_68;
struct Unk_1536020_Self {
    u64 _0[0xd];
    Unk_1536020_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1536020_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1536020_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1536020_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1536020_Self, field_88, 0x88);
struct Unk_1536020_Self_68 {
    u64 _0[0xc];
    Unk_1536020_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1536020_Self_68, field_60, 0x60);
struct Unk_15360e0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_15360e0_Self_68;
struct Unk_15360e0_Self {
    u64 _0[0xd];
    Unk_15360e0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_15360e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15360e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15360e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15360e0_Self, field_88, 0x88);
struct Unk_15360e0_Self_68 {
    u64 _0[0xc];
    Unk_15360e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15360e0_Self_68, field_60, 0x60);
struct Unk_1537210_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1537210_Self_68;
struct Unk_1537210_Self {
    u64 _0[0xd];
    Unk_1537210_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1537210_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1537210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1537210_Self, field_80, 0x80);
struct Unk_1537210_Self_68 {
    u64 _0[0xc];
    Unk_1537210_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1537210_Self_68, field_60, 0x60);
struct Unk_1538c50_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1538c50_Self_68;
struct Unk_1538c50_Self {
    u64 _0[0xd];
    Unk_1538c50_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1538c50_Self, field_a8, 0xa8);
struct Unk_1538c50_Self_68 {
    u64 _0[0xc];
    Unk_1538c50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1538c50_Self_68, field_60, 0x60);
struct Unk_1538da0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1538da0_Self_60_60, field_4f8, 0x4f8);
struct Unk_1538da0_Local50_18;
struct Unk_1538da0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1538da0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1538da0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1538da0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1538da0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1538da0_Local50, field_18, 0x18);
struct Unk_1538da0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1538da0_Local50_18* vf3();
};
struct Unk_1538da0_Self_60;
struct Unk_24482c0;
struct Unk_2448660;
struct Unk_1538da0_Self {
    u64 _0[0xc];
    Unk_1538da0_Self_60* field_60;
    u8 _68[0x10];
    Unk_2448020* field_78;
    Unk_2447e50* field_80;
    Unk_24482c0* field_88;
    Unk_2447cf0* field_90;
    Unk_2448660* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1538da0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1538da0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1538da0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1538da0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1538da0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1538da0_Self, field_98, 0x98);
struct Unk_24482c0;
struct Unk_2448660;
struct Unk_1538da0_Self_60 {
    u64 _0[0xc];
    Unk_1538da0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1538da0_Self_60, field_60, 0x60);
struct Unk_1538da0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1538da0_Local50_18, field_48, 0x48);
struct Unk_153b640_S1 {
    virtual void vf0();
};
struct Unk_153b640_S2;
struct Unk_153b640_S0 {
    u64 _0[0x1];
    Unk_153b640_S1* field_8;
    Unk_153b640_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_153b640_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_153b640_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_153b640_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_153b640_S0, field_20, 0x20);
struct Unk_153b640_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_153b640_Self {
    u64 _0[0x1a];
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_153b640_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_153b640_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_153b640_Self, field_e0, 0xe0);
bool Unk_14b95d0(void*);
bool Unk_14dbb00_check(const Unk_14dbb00*);
Unk_1525470_Local38 Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e80580(u64, u32, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_137a160_getField4be8(const Unk_137a160*);
u64 Unk_e90930(void*, void*);
void Unk_1315880(void*, u32, u64);
void Unk_15288e0(void*, u64, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u8* Unk_151c2d0_getField60(const Unk_151c2d0*);
void Unk_1529ea0(void*);
bool Unk_c44310(u64, u32);
void Unk_c43ed0(u64, u32, u32, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u64 Unk_24ba638;
bool Unk_152a7a0_call(void*);
bool Unk_15288b0_call(void*);
bool Unk_eb7790(void*);
bool Unk_eb6530(void*);
void Unk_151c2f0_setField6c(Unk_151c2f0*, u32);
bool Unk_152c2b0_call(void*);
void Unk_1379150(Unk_2432ae0*, u16);
void Unk_152c970(void*, u32);
bool Unk_15318e0_call(void*);
s32 Unk_151c330_getField78(const Unk_151c330*);
extern const u32 Unk_1b13930[] __attribute__((visibility("hidden")));
bool Unk_eb8c60(u64);
bool Unk_1502160_call(u32);
void Unk_eb8a30(void*, u32);
bool Unk_eb8e80(u64);
void Unk_1531a40(void*, void*, bool);
bool Unk_1449380(void*);
void Unk_1531e80(u64, u32);
u32 Unk_151d430(void*, u64);
u64 Unk_1447d70(void*);
bool Unk_15248d0_call(void*);
bool Unk_eb7830(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_12fee20();
void Unk_15247e0(void*, u32);
u64 Unk_15317f0(void*, u32);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27f1ed0;

// 0x710151c520
bool Unk_151c520(void* a0) {
    Unk_151c520_Self* self = static_cast<Unk_151c520_Self*>(a0);
    Unk_151c520_Self_80* p0 = self->field_80;
    bool v0;
    if (p0 != nullptr) {
        if (Unk_14b95d0(p0)) {
            Unk_151c520_Self_80* p1 = self->field_80;
            self->field_80 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_151c520_Self_80_3b0*>(&p1->field_3b0)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = true;
    }
    Unk_151c520_Self_88* p2 = self->field_88;
    bool v1;
    if (p2 == nullptr) {
        v1 = v0;
    } else {
        if (Unk_14dbb00_check(reinterpret_cast<const Unk_14dbb00*>(p2))) {
            Unk_151c520_Self_88* p3 = self->field_88;
            self->field_88 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_151c520_Self_88_48*>(&p3->field_48)->vf3();
                v1 = v0;
            } else {
                v1 = v0;
            }
        } else {
            v1 = false;
        }
    }
    Unk_151c520_Self_90* p4 = self->field_90;
    bool v2;
    if (p4 != nullptr) {
        if (Unk_14dbb00_check(reinterpret_cast<const Unk_14dbb00*>(p4))) {
            Unk_151c520_Self_90* p5 = self->field_90;
            self->field_90 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_151c520_Self_90_48*>(&p5->field_48)->vf3();
                v2 = v1;
            } else {
                v2 = v1;
            }
        } else {
            v2 = false;
        }
    } else {
        v2 = v1;
    }
    Unk_151c520_Self_98* p6 = self->field_98;
    bool v3;
    if (p6 != nullptr) {
        if (Unk_14dbb00_check(reinterpret_cast<const Unk_14dbb00*>(p6))) {
            Unk_151c520_Self_98* p7 = self->field_98;
            self->field_98 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_151c520_Self_98_48*>(&p7->field_48)->vf3();
                v3 = v2;
            } else {
                v3 = v2;
            }
        } else {
            v3 = false;
        }
    } else {
        v3 = v2;
    }
    Unk_151c520_Self_a0* p8 = self->field_a0;
    if (p8 == nullptr) {
        return v3;
    }
    if (!Unk_14dbb00_check(reinterpret_cast<const Unk_14dbb00*>(p8))) {
        return false;
    }
    Unk_151c520_Self_a0* p9 = self->field_a0;
    self->field_a0 = nullptr;
    if (p9 == nullptr) {
        return v3;
    }
    reinterpret_cast<Unk_151c520_Self_a0_48*>(&p9->field_48)->vf3();
    return v3;
}

// 0x7101525470
void Unk_2447cf0::Unk_1525470(Unk_23f6118* a0) {
    Unk_1525470_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1525470_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_1525470_Local40_0* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_1525470_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_1525470_Local38 l0 = Unk_e7eb10(field_60->field_b0, 0);
    Unk_1525470_Local38_0_60* p2 = l0.field_0->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1525470_Local38_0_60_48*>(&p2->field_48)->vf2();
    }
    Unk_1525470_Local38_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1525470_Local38_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_eb75e0(reinterpret_cast<u64>(a0));
    l0.field_0 = reinterpret_cast<Unk_1525470_Local38_0*>(0xfae86b8c176fda93);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525470_Local40_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_1525470_Local40_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1525470_Local38_0*>(0xfae8718c176fe4c5);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525470_Local40_0* l2;
    l2 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(1, 5, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_1525470_Local40_0* p5 = l2;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p5->field_48)->vf3();
        l2 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1525470_Local38_0*>(0xfae86a8c176fd8e0);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525470_Local40_0* l3;
    l3 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(2, 2, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l3));
    Unk_1525470_Local40_0* p6 = l3;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p6->field_48)->vf3();
        l3 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1525470_Local38_0*>(0xfae4ea8c176cc989);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525470_Local40_0* l4;
    l4 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(3, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l4));
    Unk_1525470_Local40_0* p7 = l4;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1525470_Local40_0_48*>(&p7->field_48)->vf3();
        l4 = nullptr;
    }
    Unk_e80580(reinterpret_cast<u64>(a0), 0, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1525470_Local38_0_60_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1525470_Local40_0_48*>(&p1->field_48)->vf3();
}

// 0x7101527950
Unk_14aad40_Result* Unk_1527950(void* a0) {
    Unk_1527950_Self* self = static_cast<Unk_1527950_Self*>(a0);
    Unk_1527950_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1527950_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    u64 l0;
    l0 = 0xe57c3363fff1b087;
    Unk_14aad40_Result* r0 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p0), *&l0);
    Unk_239a418_Type* p1 = Unk_27789a0::Unk_GetType();
    Unk_14aad40_Result* p3;
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p2 = r1;
        for (;;) {
            if (p2 == nullptr) {
                p3 = nullptr;
                break;
            }
            if (p2 == p1) {
                p3 = r0;
                break;
            }
            Unk_239a418_Type* p4 = p2->field_0;
            p2 = p4;
        }
    } else {
        p3 = r0;
    }
    if (p0 == nullptr) {
        return p3;
    }
    reinterpret_cast<Unk_1527950_Self_2b0_48*>(&p0->field_48)->vf3();
    return p3;
}

// 0x7101529420
void Unk_1529420(void* a0) {
    Unk_1529420_Self* self = static_cast<Unk_1529420_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_2432ae0* p1 = Unk_24ba4e0->field_1f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf3();
    }
    u64 v0;
    if (p1->Unk_137a050()) {
        u64 l0;
        l0 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p1));
        u64 r0 = Unk_e90930(p0, &l0);
        v0 = r0;
    } else {
        u64 v1 = p0->field_770->field_10;
        v0 = v1;
    }
    Unk_1529420_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1529420_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_1529420_Self_2b0_2e0* p3 = p2->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1529420_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
        Unk_1315880(p3, 0, v0);
        reinterpret_cast<Unk_1529420_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    } else {
        Unk_1315880(nullptr, 0, v0);
    }
    reinterpret_cast<Unk_1529420_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_15288e0(self, 0xc6aa32ca886ccd0e, 0x6f6b51ee0585b778);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}

// 0x7101529a30
void Unk_1529a30(void* a0) {
    Unk_1529a30_Self* self = static_cast<Unk_1529a30_Self*>(a0);
    Unk_d0c0_String l0("first");
    Unk_1529a30_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1529a30_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1529a30_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r1 = p5->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1529a30_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_1529a30_Self_60_60* p7 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p9 = r2;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_a7bb80_Views* p11 = p7->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x1e5b5b2eb6bc8833);
        l0.field_8 = reinterpret_cast<u64>("ViewTop");
        l0.field_10 = 7;
        l0.field_18 = nullptr;
        Unk_2447e50* r3 = p11->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_1529a30_Local50_18* p12 = l0.field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p12->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_1529a30_Self_60_60* p13 = self->field_60->field_60;
            Unk_239a418_Type* r4 = p13->vf0();
            Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p15 = r4;
            for (;;) {
                if (p15 == p14) {
                    break;
                }
                Unk_239a418_Type* p16 = p15->field_0;
                p15 = p16;
            }
            Unk_a7bb80_Views* p17 = p13->field_4f8;
            l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x1e0b16eaeac74211);
            l0.field_8 = reinterpret_cast<u64>("OptionBar");
            l0.field_10 = 9;
            l0.field_18 = nullptr;
            Unk_23f6118* r5 =
                p17->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_1529a30_Local50_18* p18 = l0.field_18;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p18->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            self->field_88 = r5;
            if (r5 != nullptr) {
                Unk_1529a30_Self_60_60* p19 = self->field_60->field_60;
                Unk_239a418_Type* r6 = p19->vf0();
                Unk_239a418_Type* p20 = Unk_23f41d0::Unk_GetType();
                Unk_239a418_Type* p21 = r6;
                for (;;) {
                    if (p21 == p20) {
                        break;
                    }
                    Unk_239a418_Type* p22 = p21->field_0;
                    p21 = p22;
                }
                Unk_a7bb80_Views* p23 = p19->field_4f8;
                l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x7dc07977974a1fac);
                l0.field_8 = reinterpret_cast<u64>("TownmapView");
                l0.field_10 = 0xb;
                l0.field_18 = nullptr;
                Unk_243c120* r7 =
                    p23->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                Unk_1529a30_Local50_18* p24 = l0.field_18;
                if (p24 != nullptr) {
                    reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p24->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                self->field_90 = r7;
                r7->Unk_1449290(true);
                if (self->field_90 != nullptr) {
                    Unk_1529a30_Self_68* p25 = self->field_68;
                    void* p27;
                    if (p25 != nullptr) {
                        Unk_1529a30_Self_68_60* p26 = p25->field_60;
                        if (p26 == nullptr ||
                            !Unk_IsKind(
                                static_cast<Unk_239a418_Type*>(p26->vf0()),
                                static_cast<Unk_239a418_Type*>(Unk_2447af8::Unk_GetType()))) {
                            p27 = nullptr;
                        } else {
                            p27 = reinterpret_cast<u8*>(p26) - 0x50;
                        }
                    } else {
                        p27 = nullptr;
                    }
                    bool v0;
                    if (*Unk_151c2d0_getField60(static_cast<const Unk_151c2d0*>(p27)) == 0) {
                        Unk_1529ea0(self);
                        v0 = true;
                    } else {
                        if (Unk_c44310(Unk_24ba638, 1)) {
                            Unk_c43ed0(Unk_24ba638, 1, 1, 0);
                            Unk_1529ea0(self);
                            v0 = true;
                        } else {
                            v0 = false;
                        }
                    }
                    self->field_98 = v0;
                    return;
                }
            }
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101529fa0
bool Unk_1529fa0(void* a0) {
    Unk_1529fa0_Self* self = static_cast<Unk_1529fa0_Self*>(a0);
    u32 v0 = self->field_98;
    if (v0 != 1) {
        if (v0 != 0) {
            return false;
        }
        if (!Unk_c44310(Unk_24ba638, 1)) {
            return false;
        }
        Unk_c43ed0(Unk_24ba638, 1, 1, 0);
        Unk_1529ea0(self);
        ++self->field_98;
        return false;
    }
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_15288b0_call(self->field_80)) {
        return false;
    }
    if (!Unk_eb7790(self->field_88)) {
        return false;
    }
    if (Unk_eb6530(self->field_90)) {
        return false;
    }
    Unk_1529fa0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1529fa0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 5);
    self->field_98 = 0;
    return true;
}

// 0x710152aeb0
bool Unk_152aeb0(void* a0) {
    Unk_152aeb0_Self* self = static_cast<Unk_152aeb0_Self*>(a0);
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_15288b0_call(self->field_80)) {
        return false;
    }
    if (Unk_eb6530(self->field_88)) {
        return false;
    }
    Unk_152aeb0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_152aeb0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 5);
    return true;
}

// 0x710152b400
bool Unk_152b400(void* a0) {
    Unk_152b400_Self* self = static_cast<Unk_152b400_Self*>(a0);
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_152c2b0_call(self->field_80)) {
        return false;
    }
    Unk_152b400_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_152b400_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 8);
    return true;
}

// 0x710152cfc0
void Unk_152cfc0(void* a0, u32 a1) {
    Unk_152cfc0_Self* self = static_cast<Unk_152cfc0_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    u32 v0 = *reinterpret_cast<u32*>(static_cast<u8*>(self->field_5e0->field_e0) +
                                     (static_cast<u64>(a1) << 3));
    Unk_1379150(p0, static_cast<u16>(v0));
    u32 v1 = ~p0->Unk_1379b90(v0) & 1;
    self->field_5e8 = v1 != 0;
    Unk_152c970(self, v1);
    self->field_5cc = 7;
}

// 0x710152e1e0
Unk_14aad40_Result* Unk_152e1e0(void* a0) {
    Unk_152e1e0_Self* self = static_cast<Unk_152e1e0_Self*>(a0);
    Unk_152e1e0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_152e1e0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    u64 l0;
    l0 = 0x544235da55c01b2a;
    Unk_14aad40_Result* r0 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p0), *&l0);
    Unk_239a418_Type* p1 = Unk_27789a0::Unk_GetType();
    Unk_14aad40_Result* p3;
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p2 = r1;
        for (;;) {
            if (p2 == nullptr) {
                p3 = nullptr;
                break;
            }
            if (p2 == p1) {
                p3 = r0;
                break;
            }
            Unk_239a418_Type* p4 = p2->field_0;
            p2 = p4;
        }
    } else {
        p3 = r0;
    }
    if (p0 == nullptr) {
        return p3;
    }
    reinterpret_cast<Unk_152e1e0_Self_2b0_48*>(&p0->field_48)->vf3();
    return p3;
}

// 0x7101530af0
bool Unk_1530af0(void* a0) {
    Unk_1530af0_Self* self = static_cast<Unk_1530af0_Self*>(a0);
    if (!Unk_15318e0_call(self->field_80)) {
        return false;
    }
    if (Unk_eb6530(self->field_88)) {
        return false;
    }
    Unk_1530af0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1530af0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 0xe);
    return true;
}

// 0x7101532e40
bool Unk_1532e40(void* a0) {
    Unk_1532e40_Self* self = static_cast<Unk_1532e40_Self*>(a0);
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_152c2b0_call(self->field_80)) {
        return false;
    }
    Unk_1532e40_Self_68* p0 = self->field_68;
    Unk_1532e40_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1532e40_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1532e40_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_151c2f0_setField6c(
        reinterpret_cast<Unk_151c2f0*>(p2),
        Unk_1b13930[Unk_151c330_getField78(reinterpret_cast<const Unk_151c330*>(p2))]);
    return true;
}

// 0x71015333b0
bool Unk_15333b0(void* a0) {
    Unk_15333b0_Self* self = static_cast<Unk_15333b0_Self*>(a0);
    u32 v0 = self->field_8c;
    u64* p0;
    if (v0 != 0) {
        if (v0 != 1) {
            return false;
        }
        p0 = reinterpret_cast<u64*>(&self->field_80);
    } else {
        if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
            return false;
        }
        if (Unk_1502160_call(self->field_88)) {
            return false;
        }
        Unk_eb8a30(self->field_80, 1);
        ++self->field_8c;
        p0 = reinterpret_cast<u64*>(&self->field_80);
    }
    if (!Unk_eb8e80(*p0)) {
        return false;
    }
    Unk_15333b0_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_15333b0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p3), 8);
    return true;
}

// 0x7101534ac0
bool Unk_1534ac0(void* a0) {
    Unk_1534ac0_Self* self = static_cast<Unk_1534ac0_Self*>(a0);
    if (!Unk_eb8e80(self->field_80)) {
        return false;
    }
    Unk_1534ac0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1534ac0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 0xe);
    return true;
}

// 0x7101536020
void Unk_1536020(void* a0) {
    Unk_1536020_Self* self = static_cast<Unk_1536020_Self*>(a0);
    Unk_1531a40(self->field_78, self->field_80, 1);
    if (!Unk_1449380(self->field_88)) {
        return;
    }
    void* p0 = self->field_78;
    Unk_1536020_Self_68* p1 = self->field_68;
    Unk_1536020_Self_68_60* p3;
    if (p1 != nullptr) {
        Unk_1536020_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_1536020_Self_68_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1531e80(reinterpret_cast<u64>(p0), Unk_151d430(p3, Unk_1447d70(self->field_88)));
}

// 0x71015360e0
void Unk_15360e0(void* a0) {
    Unk_15360e0_Self* self = static_cast<Unk_15360e0_Self*>(a0);
    Unk_1531a40(self->field_78, self->field_80, 0);
    void* p0 = self->field_78;
    Unk_15360e0_Self_68* p1 = self->field_68;
    Unk_15360e0_Self_68_60* p3;
    if (p1 != nullptr) {
        Unk_15360e0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_15360e0_Self_68_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1531e80(reinterpret_cast<u64>(p0), Unk_151d430(p3, Unk_1447d70(self->field_88)));
}

// 0x7101537210
bool Unk_1537210(void* a0) {
    Unk_1537210_Self* self = static_cast<Unk_1537210_Self*>(a0);
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_15248d0_call(self->field_80)) {
        return false;
    }
    Unk_1537210_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1537210_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 0xb);
    return true;
}

// 0x7101538c50
bool Unk_1538c50(void* a0) {
    Unk_1538c50_Self* self = static_cast<Unk_1538c50_Self*>(a0);
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_15288b0_call(self->field_80)) {
        return false;
    }
    if (!Unk_152c2b0_call(self->field_88)) {
        return false;
    }
    if (!Unk_15248d0_call(self->field_90)) {
        return false;
    }
    if (!Unk_15318e0_call(self->field_98)) {
        return false;
    }
    if (!Unk_eb7830(self->field_a0)) {
        return false;
    }
    if (Unk_eb6530(self->field_a8)) {
        return false;
    }
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_a8), false, true);
    Unk_12fee20();
    Unk_1538c50_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1538c50_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 3);
    return true;
}

// 0x7101538da0
Unk_1538da0_Local50_18* Unk_1538da0(void* a0) {
    Unk_1538da0_Self* self = static_cast<Unk_1538da0_Self*>(a0);
    Unk_1538da0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_1538da0_Local50 l0;
    l0.field_0 = 0x2c78bb6846049e4b;
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r1 = p4->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538da0_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1538da0_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 0, 1);
    }
    Unk_1538da0_Self_60_60* p6 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p6->vf0();
    Unk_239a418_Type* p7 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p8 = r2;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_a7bb80_Views* p10 = p6->field_4f8;
    l0.field_0 = 0x1e5b5b2eb6bc8833;
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447e50* r3 = p10->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538da0_Local50_18* p11 = l0.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1538da0_Local50_18_48*>(&p11->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    if (r3 != nullptr) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r3), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_80), 0, 1);
    }
    Unk_1538da0_Self_60_60* p12 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p12->vf0();
    Unk_239a418_Type* p13 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p14 = r4;
    for (;;) {
        if (p14 == p13) {
            break;
        }
        Unk_239a418_Type* p15 = p14->field_0;
        p14 = p15;
    }
    Unk_a7bb80_Views* p16 = p12->field_4f8;
    l0.field_0 = 0xd8b7a3a2efada2a0;
    l0.field_8 = reinterpret_cast<u64>("ViewList");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24482c0* r5 = p16->Unk_a7bb80<Unk_24482c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538da0_Local50_18* p17 = l0.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1538da0_Local50_18_48*>(&p17->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    if (r5 != nullptr) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r5), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_88), 0, 1);
    }
    Unk_1538da0_Self_60_60* p18 = self->field_60->field_60;
    Unk_239a418_Type* r6 = p18->vf0();
    Unk_239a418_Type* p19 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p20 = r6;
    for (;;) {
        if (p20 == p19) {
            break;
        }
        Unk_239a418_Type* p21 = p20->field_0;
        p20 = p21;
    }
    Unk_a7bb80_Views* p22 = p18->field_4f8;
    l0.field_0 = 0x57103f63ee428e5e;
    l0.field_8 = reinterpret_cast<u64>("ViewDetails");
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_2447cf0* r7 = p22->Unk_a7bb80<Unk_2447cf0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538da0_Local50_18* p23 = l0.field_18;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_1538da0_Local50_18_48*>(&p23->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r7;
    if (r7 != nullptr) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r7), false, true);
        Unk_15247e0(self->field_90, 0);
    }
    Unk_1538da0_Self_60_60* p24 = self->field_60->field_60;
    Unk_239a418_Type* r8 = p24->vf0();
    Unk_239a418_Type* p25 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p26 = r8;
    for (;;) {
        if (p26 == p25) {
            break;
        }
        Unk_239a418_Type* p27 = p26->field_0;
        p26 = p27;
    }
    Unk_a7bb80_Views* p28 = p24->field_4f8;
    l0.field_0 = 0xc2314b57d805f306;
    l0.field_8 = reinterpret_cast<u64>("ViewBunpu");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_2448660* r9 = p28->Unk_a7bb80<Unk_2448660>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1538da0_Local50_18* p29 = l0.field_18;
    Unk_1538da0_Local50_18* p30;
    if (p29 != nullptr) {
        Unk_1538da0_Local50_18* r10 =
            reinterpret_cast<Unk_1538da0_Local50_18_48*>(&p29->field_48)->vf3();
        l0.field_18 = nullptr;
        p30 = r10;
    } else {
        p30 = p29;
    }
    self->field_98 = r9;
    if (r9 == nullptr) {
        return p30;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r9), false, true);
    return reinterpret_cast<Unk_1538da0_Local50_18*>(Unk_15317f0(self->field_98, 0));
}

// 0x710153b640
bool Unk_153b640(void* a0) {
    Unk_153b640_Self* self = static_cast<Unk_153b640_Self*>(a0);
    if (self->field_d8 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_e0, 0)) {
        return false;
    }
    u32 v0 = self->field_d0;
    if (v0 >= 5) {
        abort();
    }
    Unk_153b640_S0* p0 = reinterpret_cast<Unk_153b640_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27f1ed0)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_d8 = 0;
    return true;
}
