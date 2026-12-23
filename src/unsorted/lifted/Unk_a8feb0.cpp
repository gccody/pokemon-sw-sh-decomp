// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14aae90_Vec2;
struct Unk_14aaec0_Parts;
struct Unk_14e6d50;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_14aadb0_Vector2 {
    f32 field_0;
    f32 field_4;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_a8feb0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a8feb0_Self, field_100, 0x100);
struct Unk_a8feb0_S0 {
    u64 _0[0x8];
};
struct Unk_a8feb0_S1 {
    u64 _0[0x8];
};
struct Unk_a900d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a900d0_Self, field_100, 0x100);
struct Unk_a900d0_S0 {
    u64 _0[0x8];
};
struct Unk_a900d0_S1 {
    u64 _0[0x8];
};
struct Unk_a965c0_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a965c0_Local48 {
    u64* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a965c0_Local48, field_0, 0x0);
struct Unk_aa81f0_Self_2b0;
struct Unk_a965c0_Self_4c0;
struct Unk_23c81e8 {
    void Unk_a94fd0(bool);
    bool Unk_aa81f0();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_aa81f0_Self_2b0* field_2b0;
    u8 _2b8[0x208];
    Unk_a965c0_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x38];
    u32 field_608;
    u8 _60c[0x14];
    u8 field_620;
    u8 _621[0x63];
    u32 field_684;
    u8 _688[0x8];
    u8 field_690;
    u8 field_691;
    u8 field_692;
    u8 field_693;
    u8 _694[0x4];
    u8 field_698[0x8];
    u32 field_6a0;
    u32 field_6a4;
    f32 field_6a8;
    f32 field_6ac;
    u8 field_6b0[0x8];
    u32 field_6b8;
    u32 field_6bc;
    f32 field_6c0;
    f32 field_6c4;
    u8 _6c8[0x30];
    u8 field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_684, 0x684);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_691, 0x691);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_692, 0x692);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_693, 0x693);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a4, 0x6a4);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6bc, 0x6bc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c4, 0x6c4);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6f8, 0x6f8);
struct Unk_a965c0_Self_4c0_58;
struct Unk_a965c0_Self_4c0 {
    u64 _0[0xb];
    Unk_a965c0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_a965c0_Self_4c0, field_58, 0x58);
struct Unk_a965c0_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a965c0_Self_4c0_58, field_48, 0x48);
struct Unk_a97680_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a97680_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a97680_Self_2b0;
struct Unk_a97680_Self {
    u64 _0[0x56];
    Unk_a97680_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a97680_Self, field_2b0, 0x2b0);
struct Unk_a97680_Self_2b0_2e0;
struct Unk_a97680_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_a97680_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a97680_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a97680_Self_2b0, field_2e0, 0x2e0);
struct Unk_a97680_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a97680_Self_2b0_2e0, field_48, 0x48);
struct Unk_a97680_S0 {
    u64 _0[0x8];
};
struct Unk_aa81f0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa81f0_Local38 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa81f0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa81f0_Local38, field_4, 0x4);
struct Unk_aa81f0_Local38_ {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa81f0_Local38_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa81f0_Local38_, field_4, 0x4);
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
struct Unk_24ba4e0_Data_0_220_48 {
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
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_aa81f0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa81f0_Self_2b0, field_48, 0x48);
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
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_aa90a0_Self {
    u64 _0[0xbd];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x1c];
    u32 field_614;
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_aa90a0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_aa90a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_aa90a0_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_aa90a0_Self, field_618, 0x618);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_a8e920(void*, u8, u64);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_a8ecb0(void*, u32, u64);
bool Unk_e807d0(Unk_23f4660*);
void Unk_aabdb0(Unk_239a418*, void*, bool);
bool Unk_ea47a0(void*, u64);
void Unk_a96760(void*, u32);
bool Unk_ea4760(const void*, u64);
bool Unk_aab070(void*, u32);
struct Unk_aa4440_Self;
void Unk_aa4440(Unk_aa4440_Self*, void*, u32, u64, bool, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
extern u8 Unk_1f1fdb0 __attribute__((visibility("hidden")));
bool Unk_762d50_call(const Unk_762d50*);
void Unk_14ab040(u64, const u64&, u32);
bool Unk_767950(void*, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);
void Unk_a97450(void*, u64, u64);
void Unk_1313580(void*, u32, void*);
Unk_14aadb0_Vector2 Unk_14aadb0(const Unk_14aaec0_Parts*, const u64&);
void Unk_14aacc0(Unk_14aaec0_Parts*, const u64&, const Unk_14aae90_Vec2&);
void Unk_1350360(u64, u32, u32, void*);
void Unk_1353110(void*, u32, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_13547b0(void*, u32);
void Unk_aa6ac0(void*, u32);
void Unk_aa75c0(void*, u32, u32);
void Unk_aa76e0(u64, bool);
void Unk_aa7810(void*, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_a94d30(void*);
void Unk_a998c0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void* Unk_aac6b0_call(void*, u32, u32, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_ab2d40(void*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
u32 Unk_13533f0(void*);

// 0x7100a8feb0
void Unk_a8feb0(void* a0, u32 a1, u32 a2) {
    Unk_a8feb0_Self* self = static_cast<Unk_a8feb0_Self*>(a0);
    Unk_a8feb0_S1 l1;
    Unk_a8feb0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_a8e920(self, static_cast<u8>(a1), v0);
    void* p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
}

// 0x7100a900d0
void Unk_a900d0(void* a0, u32 a1, u32 a2) {
    Unk_a900d0_Self* self = static_cast<Unk_a900d0_Self*>(a0);
    Unk_a900d0_S1 l1;
    Unk_a900d0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_a8ecb0(self, a1, v0);
    void* p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
}

// 0x7100a965c0
bool Unk_a965c0(void* a0, void* a1) {
    u64 l0;
    Unk_a965c0_Local48 l1;
    Unk_a965c0_Self_4c0_58* p0;
    u64 v0;
    u32 v1;
    void* p1;
label0:;
    if (Unk_e807d0(static_cast<Unk_23f4660*>(a0))) {
    label1:;
        p0 = static_cast<Unk_23c81e8*>(a0)->field_4c0->field_58;
        if (p0 != nullptr) {
        label2:;
            reinterpret_cast<Unk_a965c0_Self_4c0_58_48*>(&p0->field_48)->vf2();
        }
    label3:;
        l0 = 0;
        l1.field_0 = &l0;
        Unk_aabdb0(reinterpret_cast<Unk_239a418*>(p0), &l1, false);
        v0 = l0;
        if (p0 != nullptr) {
        label4:;
            reinterpret_cast<Unk_a965c0_Self_4c0_58_48*>(&p0->field_48)->vf3();
        }
    label5:;
        if (v0 == 0 && static_cast<Unk_23c81e8*>(a0)->field_6f8 != 0) {
        label6:;
            if (Unk_ea47a0(a1, 0x40)) {
            label7:;
                Unk_a96760(a0, static_cast<u32>(-1));
            } else {
            label8:;
                if (Unk_ea47a0(a1, 0x80)) {
                label9:;
                    Unk_a96760(a0, 1);
                label10:;
                    return true;
                }
            label11:;
                v1 = static_cast<Unk_23c81e8*>(a0)->field_5cc;
                if (v1 != 3 || !Unk_ea4760(static_cast<const void*>(a1), 0x4000000000)) {
                label12:;
                    return false;
                }
            label13:;
                if (!Unk_aab070(a0, 0)) {
                label14:;
                    static_cast<Unk_23c81e8*>(a0)->field_684 = 1;
                label15:;
                    return true;
                }
            label16:;
                Unk_aa4440(static_cast<Unk_aa4440_Self*>(a0), &Unk_1f1fdb0, 2, 0x86c11812cabe0047,
                           false, false);
                static_cast<Unk_23c81e8*>(a0)->field_684 = 1;
                if (static_cast<Unk_23c81e8*>(a0)->field_620 == 0) {
                label17:;
                    p1 = static_cast<Unk_23c81e8*>(a0)->field_100;
                    l1.field_0 = reinterpret_cast<u64*>(0x24b1606b667538d3);
                    Unk_14e1a30(
                        Unk_e84310(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&l1)), 0);
                }
            label18:;
                static_cast<Unk_23c81e8*>(a0)->Unk_a94fd0(false);
                static_cast<Unk_23c81e8*>(a0)->field_608 = 7;
            }
        label19:;
            return true;
        }
    }
    return false;
}

// 0x7100a97680
void Unk_a97680(void* a0, void* a1, u32 a2, bool a3) {
    Unk_a97680_Self* self = static_cast<Unk_a97680_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = 0;
    u32 v0 = a3 & 1 ? a2 + 6 : a2;
    l1 = 0;
    Unk_a97680_S0 l2;
    snprintf(reinterpret_cast<char*>(&l2), 0x40, "pane_L_icon_poke_team_%02d_T_poke_lv_00", v0);
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l1 = v1;
    snprintf(reinterpret_cast<char*>(&l2), 0x40, "pane_L_icon_poke_team_%02d_T_name_poke_00", v0);
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l0 = v2;
    Unk_a97680_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a97680_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_a97680_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a97680_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    if (a1 == nullptr || Unk_762d50_call(static_cast<const Unk_762d50*>(a1))) {
        Unk_14ab040(reinterpret_cast<u64>(p0), *&l1, 0);
        Unk_14ab040(reinterpret_cast<u64>(p0), *&l0, 0);
    } else {
        if (Unk_767950(a1, 2)) {
            Unk_14ab040(reinterpret_cast<u64>(p0), *&l1, 0);
        } else {
            Unk_1315b90(p1, 0, Unk_764b40(static_cast<Unk_239a418*>(a1)), 3, 0, 1);
            Unk_a97450(self, 0xc8f858d01388e617, v1);
            Unk_14ab040(reinterpret_cast<u64>(p0), *&l1, 1);
        }
        Unk_1313580(p1, 0, a1);
        Unk_a97450(self, 0xf3a3439af010602, l0);
        Unk_14ab040(reinterpret_cast<u64>(p0), *&l0, 1);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a97680_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_a97680_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100aa81f0
bool Unk_23c81e8::Unk_aa81f0() {
    Unk_aa81f0_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aa81f0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    bool v0;
    if (field_693 != 4) {
        Unk_14aadb0_Vector2 r0 = Unk_14aadb0(reinterpret_cast<const Unk_14aaec0_Parts*>(p0),
                                             *reinterpret_cast<u64*>(field_698));
        Unk_aa81f0_Local38 l0;
        {
            l0.field_0 = r0.field_0 + field_6a8;
            l0.field_4 = r0.field_4 + field_6ac;
            Unk_14aacc0(reinterpret_cast<Unk_14aaec0_Parts*>(p0),
                        *reinterpret_cast<u64*>(field_698),
                        *reinterpret_cast<Unk_14aae90_Vec2*>(&l0));
            Unk_14aadb0_Vector2 r1 = Unk_14aadb0(reinterpret_cast<const Unk_14aaec0_Parts*>(p0),
                                                 *reinterpret_cast<u64*>(field_6b0));
            l0.field_0 = r1.field_0 + field_6c0;
            l0.field_4 = r1.field_4 + field_6c4;
            Unk_14aacc0(reinterpret_cast<Unk_14aaec0_Parts*>(p0),
                        *reinterpret_cast<u64*>(field_6b0),
                        *reinterpret_cast<Unk_14aae90_Vec2*>(&l0));
        }
        ++field_693;
        v0 = false;
    } else {
        Unk_aa81f0_Local38_ l1;
        l1.field_0 = field_6a0;
        void* p1 = field_698;
        l1.field_4 = field_6a4;
        Unk_14aacc0(reinterpret_cast<Unk_14aaec0_Parts*>(p0), *static_cast<u64*>(p1),
                    *reinterpret_cast<Unk_14aae90_Vec2*>(&l1));
        l1.field_0 = field_6b8;
        void* p2 = field_6b0;
        l1.field_4 = field_6bc;
        Unk_14aacc0(reinterpret_cast<Unk_14aaec0_Parts*>(p0), *static_cast<u64*>(p2),
                    *reinterpret_cast<Unk_14aae90_Vec2*>(&l1));
        Unk_24ba5a8_Data_0_90* p3 = Unk_24ba5a8->field_90;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf2();
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf3();
        }
        Unk_24ba4e0_Data_0_228* p4 = Unk_24ba4e0->field_228;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p4->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_220* p5 = Unk_24ba4e0->field_220;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p5->field_48)->vf2();
        }
        Unk_1350360(reinterpret_cast<u64>(p5), field_691, field_692, field_8);
        Unk_1353110(p4, field_691, field_692);
        if (Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p4)) == field_691) {
            Unk_13547b0(p4, field_692);
        }
        field_690 = field_692;
        Unk_aa6ac0(this, field_691);
        Unk_aa6ac0(this, field_692);
        Unk_aa75c0(this, field_691, 1);
        Unk_aa76e0(reinterpret_cast<u64>(this), true);
        Unk_aa7810(this, false);
        *reinterpret_cast<u64*>(&l1) =
            Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_a94d30(this)));
        Unk_a998c0(this, &l1);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p5->field_48)->vf3();
        }
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p4->field_48)->vf3();
            v0 = true;
        } else {
            v0 = true;
        }
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_aa81f0_Self_2b0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7100aa90a0
void Unk_aa90a0(void* a0) {
    Unk_aa90a0_Self* self = static_cast<Unk_aa90a0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
    u32 v0 = 0;
    do {
        bool v1;
        if (self->field_618 == 1) {
            void* r1 = Unk_aac6b0_call(self->field_5e8, 0, r0, v0);
            if (r1 != nullptr) {
                v1 = Unk_762d70_call(static_cast<const Unk_762d70*>(r1)) == 0;
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
        void* p2 = self->field_5f0;
        Unk_ab2d40(p2, 0, v0, Unk_aa8470(self, 0, r0, v0) ? 0 : 2, v1);
        u32 v2 = v0 + 1;
        v0 = v2;
    } while (v0 != 0x1e);
    u32 v3 = self->field_618;
    u32 v4 = self->field_614;
    bool v5;
    if (v3 == 1) {
        void* r2 = Unk_aac6b0_call(self->field_5e8, 1, v4, 0);
        if (r2 != nullptr) {
            v5 = Unk_762d70_call(static_cast<const Unk_762d70*>(r2)) == 0;
        } else {
            v5 = false;
        }
    } else {
        v5 = false;
    }
    void* p3 = self->field_5f0;
    Unk_ab2d40(p3, 3, 0, Unk_aa8470(self, 1, v4, 0) ? 0 : 2, v5);
    bool v6;
    if (self->field_618 == 1) {
        void* r3 = Unk_aac6b0_call(self->field_5e8, 1, v4, 1);
        if (r3 != nullptr) {
            v6 = Unk_762d70_call(static_cast<const Unk_762d70*>(r3)) == 0;
        } else {
            v6 = false;
        }
    } else {
        v6 = false;
    }
    void* p4 = self->field_5f0;
    Unk_ab2d40(p4, 3, 1, Unk_aa8470(self, 1, v4, 1) ? 0 : 2, v6);
    bool v7;
    if (self->field_618 == 1) {
        void* r4 = Unk_aac6b0_call(self->field_5e8, 1, v4, 2);
        if (r4 != nullptr) {
            v7 = Unk_762d70_call(static_cast<const Unk_762d70*>(r4)) == 0;
        } else {
            v7 = false;
        }
    } else {
        v7 = false;
    }
    void* p5 = self->field_5f0;
    Unk_ab2d40(p5, 3, 2, Unk_aa8470(self, 1, v4, 2) ? 0 : 2, v7);
    bool v8;
    if (self->field_618 == 1) {
        void* r5 = Unk_aac6b0_call(self->field_5e8, 1, v4, 3);
        if (r5 != nullptr) {
            v8 = Unk_762d70_call(static_cast<const Unk_762d70*>(r5)) == 0;
        } else {
            v8 = false;
        }
    } else {
        v8 = false;
    }
    void* p6 = self->field_5f0;
    Unk_ab2d40(p6, 3, 3, Unk_aa8470(self, 1, v4, 3) ? 0 : 2, v8);
    bool v9;
    if (self->field_618 == 1) {
        void* r6 = Unk_aac6b0_call(self->field_5e8, 1, v4, 4);
        if (r6 != nullptr) {
            v9 = Unk_762d70_call(static_cast<const Unk_762d70*>(r6)) == 0;
        } else {
            v9 = false;
        }
    } else {
        v9 = false;
    }
    void* p7 = self->field_5f0;
    Unk_ab2d40(p7, 3, 4, Unk_aa8470(self, 1, v4, 4) ? 0 : 2, v9);
    bool v10;
    if (self->field_618 == 1) {
        void* r7 = Unk_aac6b0_call(self->field_5e8, 1, v4, 5);
        if (r7 != nullptr) {
            v10 = Unk_762d70_call(static_cast<const Unk_762d70*>(r7)) == 0;
        } else {
            v10 = false;
        }
    } else {
        v10 = false;
    }
    void* p8 = self->field_5f0;
    Unk_ab2d40(p8, 3, 5, Unk_aa8470(self, 1, v4, 5) ? 0 : 2, v10);
    if (Unk_13533f0(p1) != 0) {
        u32 v11 = 0;
        do {
            Unk_aa6ac0(self, v11);
            u32 v12 = v11 + 1;
            v11 = v12;
        } while (v11 < Unk_13533f0(p1));
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
}
