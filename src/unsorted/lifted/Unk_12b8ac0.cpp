// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_12bda50;
struct Unk_14aaec0_Parts;
struct Unk_239a418_Handle;
struct Unk_242cf00;
struct Unk_5cfaf0_Name;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_765a90;
struct Unk_8e1ef0_Manager;
struct Unk_e807f0;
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
struct Unk_12b8ac0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    void* field_18;
    u8 _20[0x88];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
    u8 field_c8[0x8];
    u64 field_d0;
    u8 _d8[0x120];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_12b8ac0_Self, field_1f8, 0x1f8);
struct Unk_12b98f0_Local40_18;
struct Unk_12b98f0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12b98f0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12b98f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b98f0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b98f0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b98f0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242cae8;
struct Unk_12b98f0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b98f0_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_12b98f0_Self, field_548, 0x548);
struct Unk_12b98f0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b98f0_Local40_18, field_48, 0x48);
struct Unk_12ba580_S1 {
    virtual void vf0();
};
struct Unk_12ba580_S2;
struct Unk_12ba580_S0 {
    u64 _0[0x1];
    Unk_12ba580_S1* field_8;
    Unk_12ba580_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12ba580_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ba580_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ba580_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12ba580_S0, field_20, 0x20);
struct Unk_12ba580_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_12ba580_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ba580_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12ba580_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12ba580_Self, field_80, 0x80);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12be4d0_Self_0 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    Unk_12be4d0_Self_0** field_4c0;
    u8 _4c8[0x270];
    void* field_738;
    u8 _740[0x20];
    u8 field_760;
};
PKMN_OFFSET_ASSERT(Unk_12be4d0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12be4d0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12be4d0_Self_0, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12be4d0_Self_0, field_760, 0x760);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_12bed00_Self_70;
struct Unk_12bed00_Self {
    u64 _0[0xe];
    Unk_12bed00_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_12bed00_Self, field_70, 0x70);
struct Unk_12bed00_Self_70 {
    u32 _0[0x7d];
    u8 field_1f4;
};
PKMN_OFFSET_ASSERT(Unk_12bed00_Self_70, field_1f4, 0x1f4);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_12c51a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12c51a0_S1 {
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
    virtual void* vf10(u32);
};
struct Unk_12c51a0_Self_68;
struct Unk_12c51a0_Self {
    u64 _0[0xd];
    Unk_12c51a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c51a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c51a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c51a0_Self, field_90, 0x90);
struct Unk_12c51a0_Self_68 {
    u64 _0[0xc];
    Unk_12c51a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c51a0_Self_68, field_60, 0x60);
struct Unk_12c51a0_S2;
struct Unk_12c51a0_S0 {
    u64 _0[0xc];
    Unk_12c51a0_S2* field_60;
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_12c51a0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c51a0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c51a0_S0, field_6c, 0x6c);
struct Unk_12c51a0_S2 {
    u64 _0[0x1];
    Unk_12c51a0_S1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12c51a0_S2, field_8, 0x8);
struct Unk_242c9a0 {
    static void* Unk_GetType();
};
struct Unk_12c58f0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12c58f0_S1 {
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
    virtual void* vf10(u32);
};
struct Unk_12c58f0_Self_68;
struct Unk_12c58f0_Self {
    u64 _0[0xd];
    Unk_12c58f0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c58f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c58f0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c58f0_Self, field_90, 0x90);
struct Unk_12c58f0_Self_68 {
    u64 _0[0xc];
    Unk_12c58f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c58f0_Self_68, field_60, 0x60);
struct Unk_12c58f0_S2;
struct Unk_12c58f0_S0 {
    u64 _0[0xc];
    Unk_12c58f0_S2* field_60;
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_12c58f0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c58f0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c58f0_S0, field_6c, 0x6c);
struct Unk_12c58f0_S2 {
    u64 _0[0x1];
    Unk_12c58f0_S1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12c58f0_S2, field_8, 0x8);
struct Unk_12c6970_Self_0_68_60 {
    virtual void* vf0();
};
struct Unk_12c6970_Self_0_68;
struct Unk_12c6970_Self_0 {
    u64 _0[0xd];
    Unk_12c6970_Self_0_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_12c6970_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c6970_Self_0, field_7c, 0x7c);
struct Unk_12c6970_Self_0_68 {
    u64 _0[0xc];
    Unk_12c6970_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c6970_Self_0_68, field_60, 0x60);
struct Unk_12c7220_Self_0_68_60 {
    virtual void* vf0();
};
struct Unk_12c7220_Self_0_68;
struct Unk_12c7220_Self_0 {
    u64 _0[0xd];
    Unk_12c7220_Self_0_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_12c7220_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c7220_Self_0, field_7c, 0x7c);
struct Unk_12c7220_Self_0_68 {
    u64 _0[0xc];
    Unk_12c7220_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c7220_Self_0_68, field_60, 0x60);
struct Unk_12c76b0_Self_a0;
struct Unk_12c76b0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x14];
    void* field_98;
    Unk_12c76b0_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self, field_a8, 0xa8);
struct Unk_12c76b0_Self_a0_610 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0_610, field_58, 0x58);
struct Unk_12c76b0_Self_a0_5d8;
struct Unk_12c76b0_Self_a0 {
    u64 _0[0x56];
    u64 field_2b0;
    u8 _2b8[0x320];
    Unk_12c76b0_Self_a0_5d8* field_5d8;
    u8 _5e0[0x30];
    Unk_12c76b0_Self_a0_610* field_610;
    u8 _618[0x88];
    u32 field_6a0;
    u8 _6a4[0x78];
    u32 field_71c;
};
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0, field_71c, 0x71c);
struct Unk_12c76b0_Self_a0_5d8 {
    u64 _0[0x43];
    u8 field_218[0x218];
    u8 field_430[0x218];
    u8 field_648[0x218];
    u8 field_860[0x218];
    u8 field_a78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0_5d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0_5d8, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0_5d8, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0_5d8, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_12c76b0_Self_a0_5d8, field_a78, 0xa78);
struct Unk_12c90f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12c90f0_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_12c90f0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_12c90f0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_12c90f0_Local18_0* vf3();
};
struct Unk_12c90f0_Self_68;
struct Unk_12c90f0_Self {
    u64 _0[0xd];
    Unk_12c90f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c90f0_Self, field_68, 0x68);
struct Unk_12c90f0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c90f0_Self_68, field_48, 0x48);
struct Unk_12c90f0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c90f0_Local18_0, field_48, 0x48);
void Unk_14ab440(u64, u64, f32);
void Unk_14ab200(u64, u64);
bool Unk_767950(void*, u32);
bool Unk_765a90_call(const Unk_765a90*);
void Unk_14ab0c0(u64, u64);
u32 Unk_765520(void*);
u32 Unk_14db420(u32, u32);
u32 Unk_7651c0(void*);
bool Unk_12b9970(void*);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27eea08;
Unk_12be4d0_Self_0** Unk_14e1a00(void*, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_12be4d0_Self_0** Unk_1500c40(u64);
void Unk_1504d70(void*, u32, bool);
void Unk_12feda0();
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
Unk_12bed00_Self_70* Unk_12fec50(u32, u32, u32, bool);
bool Unk_763d50(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_12bd0e0(void*, u32, u32);
void Unk_12bda50_call(const Unk_12bda50*, bool);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_12bd0b0(void*, u32, u32);
void Unk_12beb20(void*, u32);
bool Unk_14ab2b0(u64, u64);
bool Unk_eb7790(void*);
void Unk_e80580(u64, bool, bool);
void Unk_12c78d0(void*);
void Unk_12c79e0(void*);
void Unk_12c7d60(void*);
void Unk_12c8040(void*);
bool Unk_12c80f0(void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
bool Unk_eb8e80(u64);
void Unk_12c8840(void*, u32);
void Unk_12c2ae0(void*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12b8390(void*, u32);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x71012b8ac0
void Unk_12b8ac0(void* a0) {
    Unk_12b8ac0_Self* self = static_cast<Unk_12b8ac0_Self*>(a0);
    u64 v0 = self->field_1f8;
    u64 v1 = self->field_8;
    u64 v3;
    void* p0;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        Unk_14ab440(v1, reinterpret_cast<u64>(&self->field_1f8), 0.0f);
        u64 v2 = self->field_8;
        v3 = v2;
        p0 = &self->field_1f8;
    } else {
        v3 = v1;
        p0 = &self->field_a8;
    }
    Unk_14ab200(v3, reinterpret_cast<u64>(p0));
    u64 v5;
    u64 v10;
    void* p1;
    if (!Unk_767950(self->field_18, 2)) {
        if (Unk_765a90_call(static_cast<const Unk_765a90*>(self->field_18))) {
            Unk_14ab0c0(self->field_8, reinterpret_cast<u64>(self->field_c8));
            u64 v4 = self->field_d0;
            v5 = v4;
        } else {
            u32 r0 = Unk_765520(self->field_18);
            switch (Unk_14db420(r0, Unk_7651c0(self->field_18))) {
                default:
                    return;
                case 0: {
                    Unk_14ab0c0(self->field_8, reinterpret_cast<u64>(self->field_c8));
                    u64 v6 = self->field_a8;
                    v5 = v6;
                    break;
                }
                case 1: {
                    Unk_14ab0c0(self->field_8, reinterpret_cast<u64>(self->field_c8));
                    u64 v7 = self->field_b0;
                    v5 = v7;
                    break;
                }
                case 2: {
                    Unk_14ab0c0(self->field_8, reinterpret_cast<u64>(self->field_c8));
                    u64 v8 = self->field_b8;
                    v5 = v8;
                    break;
                }
                case 3: {
                    u64 v9 = self->field_8;
                    v10 = v9;
                    p1 = self->field_c0;
                    Unk_14ab0c0(v10, reinterpret_cast<u64>(p1));
                    v5 = 0xcbf29ce484222645;
                    break;
                }
            }
        }
        self->field_1f8 = v5;
        return;
    }
    u64 v11 = self->field_8;
    v10 = v11;
    p1 = self->field_c8;
    Unk_14ab0c0(v10, reinterpret_cast<u64>(p1));
    v5 = 0xcbf29ce484222645;
    self->field_1f8 = v5;
}

// 0x71012b98f0
bool Unk_12b98f0(void* a0) {
    Unk_12b98f0_Self* self = static_cast<Unk_12b98f0_Self*>(a0);
    Unk_12b98f0_Local40 l0;
    l0.field_18 = nullptr;
    Unk_a7bb80_Views* p0 = self->field_548;
    l0.field_0 = 0x15947165f405c79f;
    l0.field_8 = reinterpret_cast<u64>("PokeListViewBattle");
    l0.field_10 = 0x12;
    Unk_242cae8* r0 = p0->Unk_a7bb80<Unk_242cae8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12b98f0_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12b98f0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    return Unk_12b9970(r0);
}

// 0x71012ba580
bool Unk_12ba580(void* a0) {
    Unk_12ba580_Self* self = static_cast<Unk_12ba580_Self*>(a0);
    if (self->field_78 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_80, 0)) {
        return false;
    }
    u32 v0 = self->field_70;
    if (v0 >= 2) {
        abort();
    }
    Unk_12ba580_S0* p0 = reinterpret_cast<Unk_12ba580_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27eea08)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_78 = 0;
    return true;
}

// 0x71012be4d0
Unk_12be4d0_Self_0** Unk_12be4d0(void* a0, void* a1) {
    Unk_12be4d0_Self_0** self = static_cast<Unk_12be4d0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_12be4d0_Self_0* p0 = *self;
    Unk_12be4d0_Self_0** p1;
    if (v0 != 0) {
        if (p0->field_760 != 0) {
            return Unk_14e1a00(p0->field_738, 0);
        }
        p1 = self;
    } else {
        u64 l0;
        l0 = 0x21d084562a383b64;
        Unk_14aad40_Result* r0 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0), *&l0);
        r0->field_58 |= 1;
        Unk_12be4d0_Self_0** p2 = p0->field_4c0;
        Unk_12be4d0_Self_0** p3;
        if (p2 != nullptr) {
            Unk_12be4d0_Self_0** r1 = Unk_1500c40(reinterpret_cast<u64>(p2));
            p3 = r1;
        } else {
            p3 = p2;
        }
        if (p0->field_760 != 0) {
            Unk_12be4d0_Self_0** r2 = Unk_14e1a00(p0->field_738, 1);
            p1 = r2;
        } else {
            p1 = p3;
        }
    }
    return p1;
}

// 0x71012bed00
Unk_12bed00_Self_70* Unk_12bed00(void* a0, u32 a1, u32 a2) {
    Unk_12bed00_Self* self = static_cast<Unk_12bed00_Self*>(a0);
    Unk_12bed00_Self_70* p0 = self->field_70;
    if (p0->field_1f4 != 0) {
        return p0;
    }
    Unk_1504d70(p0, a1, 1);
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    void* r0 = p2->vf10(a2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    Unk_12feda0();
    u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(r0));
    u32 v0 = Unk_762940_call(static_cast<const Unk_762940*>(r0));
    return Unk_12fec50(r1, v0, 0, Unk_763d50(r0));
}

// 0x71012c51a0
void Unk_12c51a0(void* a0) {
    Unk_12c51a0_Self* self = static_cast<Unk_12c51a0_Self*>(a0);
    Unk_12c51a0_Self_68* p0 = self->field_68;
    Unk_12c51a0_S0* p2;
    if (p0 != nullptr) {
        Unk_12c51a0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242c9a0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c51a0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 v0 = p2->field_68;
    u32 v1 = p2->field_6c;
    bool r2 = Unk_12bd0e0(self->field_90, v0, 1);
    bool r3 = Unk_12bd0e0(self->field_90, v1, 1);
    if (!r2) {
        return;
    }
    if (!r3) {
        return;
    }
    Unk_12bda50_call(static_cast<const Unk_12bda50*>(self->field_90), true);
    void* r4 = p2->field_60->field_8->vf10(v0);
    void* r5 = p2->field_60->field_8->vf10(v1);
    if (Unk_762d70_call(static_cast<const Unk_762d70*>(r4)) != 0) {
        Unk_12bd0b0(self->field_90, v0, 0);
    }
    if (Unk_762d70_call(static_cast<const Unk_762d70*>(r5)) != 0) {
        Unk_12bd0b0(self->field_90, v1, 0);
    }
    self->field_7c = 9;
}

// 0x71012c58f0
void Unk_12c58f0(void* a0) {
    Unk_12c58f0_Self* self = static_cast<Unk_12c58f0_Self*>(a0);
    Unk_12c58f0_Self_68* p0 = self->field_68;
    Unk_12c58f0_S0* p2;
    if (p0 != nullptr) {
        Unk_12c58f0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242c9a0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c58f0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 v0 = p2->field_68;
    u32 v1 = p2->field_6c;
    bool r2 = Unk_12bd0e0(self->field_90, v0, 1);
    bool r3 = Unk_12bd0e0(self->field_90, v1, 1);
    if (!r2) {
        return;
    }
    if (!r3) {
        return;
    }
    Unk_12bda50_call(static_cast<const Unk_12bda50*>(self->field_90), true);
    void* r4 = p2->field_60->field_8->vf10(v0);
    void* r5 = p2->field_60->field_8->vf10(v1);
    if (Unk_762d70_call(static_cast<const Unk_762d70*>(r4)) != 0) {
        Unk_12bd0b0(self->field_90, v0, 0);
    }
    if (Unk_762d70_call(static_cast<const Unk_762d70*>(r5)) != 0) {
        Unk_12bd0b0(self->field_90, v1, 0);
    }
    self->field_7c = 0xe;
}

// 0x71012c6970
void Unk_12c6970(void* a0, void* a1) {
    Unk_12c6970_Self_0** self = static_cast<Unk_12c6970_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_12c6970_Self_0* p0 = *self;
    u32 v0 = p0->field_7c;
    if (v0 != 0xe && v0 != 1) {
        return;
    }
    u32 v1 = *p1_;
    Unk_12c6970_Self_0_68* p1 = p0->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_12c6970_Self_0_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_242c9a0::Unk_GetType();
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
    Unk_12beb20(p3, v1);
}

// 0x71012c7220
void Unk_12c7220(void* a0, void* a1) {
    Unk_12c7220_Self_0** self = static_cast<Unk_12c7220_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_12c7220_Self_0* p0 = *self;
    if (p0->field_7c != 1) {
        return;
    }
    u32 v0 = *p1_;
    Unk_12c7220_Self_0_68* p1 = p0->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_12c7220_Self_0_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_242c9a0::Unk_GetType();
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
    Unk_12beb20(p3, v0);
}

// 0x71012c76b0
bool Unk_12c76b0(void* a0) {
    Unk_12c76b0_Self* self = static_cast<Unk_12c76b0_Self*>(a0);
    u32 v0 = self->field_80;
    switch (v0) {
        case 0: {
            Unk_12c76b0_Self_a0* p0 = self->field_a0;
            u64 l0;
            l0 = 0xd5a646e9eb5de80c;
            u64 v1 = p0->field_2b0;
            if ((v1 == 0 || Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0))) &&
                Unk_eb7790(self->field_a8)) {
                Unk_12c76b0_Self_a0_610* p1 = self->field_a0->field_610;
                p1->field_58 |= 1;
                Unk_e80580(reinterpret_cast<u64>(self->field_a0), 1, 1);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x100000001;
                break;
            }
            if (self->field_80 == 5) {
                return false;
            }
            break;
        }
        case 1:
            Unk_12c78d0(self);
            if (self->field_80 == 5) {
                return false;
            }
            break;
        case 2:
            Unk_12c79e0(self);
            if (self->field_80 == 5) {
                return false;
            }
            break;
        case 3:
            Unk_12c7d60(self);
            if (self->field_80 == 5) {
                return false;
            }
            break;
        case 4:
            Unk_12c8040(self);
            if (self->field_80 == 5) {
                return false;
            }
            break;
        case 5:
            return Unk_12c80f0(self);
        case 6:
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_98))) {
                Unk_eb8a30(self->field_98, 1);
                self->field_a0->field_6a0 = static_cast<u32>(-1);
                self->field_80 = 7;
                break;
            }
            if (self->field_80 == 5) {
                return false;
            }
            break;
        case 7:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_98))) {
                Unk_12c8840(self->field_a0, 1);
                Unk_12c2ae0(self->field_a0, 1);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a0), false);
                self->field_80 = 1;
                Unk_12c76b0_Self_a0_610* p2 = self->field_a0->field_610;
                p2->field_58 |= 1;
            }
            if (self->field_80 == 5) {
                return false;
            }
            break;
    }
    Unk_12c76b0_Self_a0* p3 = self->field_a0;
    Unk_12b8390(p3->field_5d8, p3->field_71c);
    Unk_12b8390(p3->field_5d8->field_218, p3->field_71c);
    Unk_12b8390(p3->field_5d8->field_430, p3->field_71c);
    Unk_12b8390(p3->field_5d8->field_648, p3->field_71c);
    Unk_12b8390(p3->field_5d8->field_860, p3->field_71c);
    Unk_12b8390(p3->field_5d8->field_a78, p3->field_71c);
    ++p3->field_71c;
    return false;
}

// 0x71012c90f0
Unk_12c90f0_Local18_0* Unk_12c90f0(void* a0) {
    Unk_12c90f0_Self* self = static_cast<Unk_12c90f0_Self*>(a0);
    Unk_12c90f0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12c90f0_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<Unk_239a418_Handle> l0 =
        Unk_8e1ef0<Unk_242cf00>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
    Unk_12c90f0_Local18_0* p1 = l0.field_0;
    Unk_12c90f0_Local18_0* p2;
    if (p1 != nullptr) {
        Unk_12c90f0_Local18_0* r0 =
            reinterpret_cast<Unk_12c90f0_Local18_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_12c90f0_Local18_0*>(
        reinterpret_cast<Unk_12c90f0_Self_68_48*>(&p0->field_48)->vf3());
}
