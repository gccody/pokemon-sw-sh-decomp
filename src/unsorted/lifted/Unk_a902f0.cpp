// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_aafb90;
struct Unk_aafbb0;
struct Unk_e83430;
struct Unk_e83850;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_a902f0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a902f0_Self, field_100, 0x100);
struct Unk_a902f0_S0 {
    u64 _0[0x8];
};
struct Unk_a902f0_S1 {
    u64 _0[0x8];
};
struct Unk_a905c0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a905c0_Self, field_100, 0x100);
struct Unk_a905c0_S0 {
    u64 _0[0x8];
};
struct Unk_a905c0_S1 {
    u64 _0[0x8];
};
struct Unk_a90880_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a90880_Self, field_100, 0x100);
struct Unk_a90880_S0 {
    u64 _0[0x8];
};
struct Unk_a9ef60_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a9ef60_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Local38, field_4, 0x4);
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
struct Unk_a9ef60_Self {
    u64 _0[0x20];
    u8 field_100[0x4f8];
    void* field_5f8;
    u8 _600[0x8];
    u32 field_608;
    u8 _60c[0x8];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_614, 0x614);
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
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
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_a8e6d0(void*, u32, u64, u64);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_a8ef50(void*, u32, u64);
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_aaf5f0(u32, u32, void*, void*);
void Unk_a94050(void*, u32);
void Unk_a99750(void*, u32, u32, u32, bool, bool);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a93c70(void*, u32, bool);
void Unk_13547b0(void*, u32);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_aafb90_set(Unk_aafb90*, u32, u8, u8, u16);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100a902f0
void Unk_a902f0(void* a0, u32 a1, u32 a2) {
    Unk_a902f0_Self* self = static_cast<Unk_a902f0_Self*>(a0);
    Unk_a902f0_S1 l1;
    Unk_a902f0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    if (a1 != 0) {
        if (a1 == 2) {
            Unk_a8e6d0(self, 0, 0x7ca1f8b1f867766f, v0);
        } else {
            if (a1 != 1) {
                Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, v0);
            } else {
                Unk_a8e6d0(self, 0, 0x7c97ffb1f85f2dcf, v0);
            }
        }
    } else {
        Unk_a8e6d0(self, 0, 0x7c97feb1f85f2c1c, v0);
    }
    void* p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
}

// 0x7100a905c0
void Unk_a905c0(void* a0, u32 a1, u32 a2) {
    Unk_a905c0_Self* self = static_cast<Unk_a905c0_Self*>(a0);
    Unk_a905c0_S1 l1;
    Unk_a905c0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_a8ef50(self, a1, v0);
    void* p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
}

// 0x7100a90880
void Unk_a90880(u64 a0, u32 a1, u32 a2, u32 a3) {
    Unk_a90880_S0 l0;
    void* p0;
    const char* p1;
label0:;
    if (a1 > 2) {
    label1:;
        return;
    }
label2:;
    p0 = reinterpret_cast<Unk_a90880_Self*>(a0)->field_100;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    if (a1 != 0) {
    label3:;
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
        if (a1 == 1) {
        label4:;
            Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
            p1 = "anime_L_btn_search_sub_%02d_marking";
        label5:;
            snprintf(reinterpret_cast<char*>(&l0), 0x40, p1, a2);
        label6:;
            Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        label7:;
            return;
        }
    } else {
    label8:;
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    }
label9:;
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    if (a1 == 2) {
    label10:;
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_marking_default",
                 a2);
        if (a3 != 0) {
        label11:;
            Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
            snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_marking_blue",
                     a2);
            if (a3 == 1) {
            label12:;
                Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
                p1 = "anime_L_btn_search_sub_%02d_marking_red";
                snprintf(reinterpret_cast<char*>(&l0), 0x40, p1, a2);
                Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
                return;
            }
        } else {
        label13:;
            Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
            snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_marking_blue",
                     a2);
        }
    label14:;
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_search_sub_%02d_marking_red", a2);
        if (a3 == 2) {
        label15:;
            Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
        label16:;
            return;
        }
    }
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l0));
}

// 0x7100a9ef60
void Unk_a9ef60(void* a0) {
    Unk_a9ef60_Self* self = static_cast<Unk_a9ef60_Self*>(a0);
    Unk_aafbb0_Result* r0 = Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(self->field_5f8));
    Unk_a9ef60_Local38 l0;
    *reinterpret_cast<u64*>(&l0) = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    Unk_aaf5f0(r0->field_0, r0->field_5, &l0, &l0.field_4);
    u32 v0 = r0->field_0;
    if (v0 == 1) {
        u32 v1 = self->field_614;
        u8 v2 = r0->field_4;
        if (v1 != v2) {
            Unk_a94050(self, v2);
            u8 v3 = r0->field_4;
            Unk_a99750(self, 1, v3, 0, false, false);
            Unk_a99750(self, 1, v3, 1, false, false);
            Unk_a99750(self, 1, v3, 2, false, false);
            Unk_a99750(self, 1, v3, 3, false, false);
            Unk_a99750(self, 1, v3, 4, false, false);
            Unk_a99750(self, 1, v3, 5, false, false);
            self->field_614 = r0->field_4;
        }
        l0.field_4 += 2;
    } else {
        if (v0 == 0) {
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
            u32 r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
            u8 v4 = r0->field_4;
            if (r1 != v4) {
                Unk_a93c70(self, v4, false);
                u8 v5 = r0->field_4;
                Unk_a99750(self, 0, v5, 0, false, false);
                Unk_a99750(self, 0, v5, 1, false, false);
                Unk_a99750(self, 0, v5, 2, false, false);
                Unk_a99750(self, 0, v5, 3, false, false);
                Unk_a99750(self, 0, v5, 4, false, false);
                Unk_a99750(self, 0, v5, 5, false, false);
                Unk_a99750(self, 0, v5, 6, false, false);
                Unk_a99750(self, 0, v5, 7, false, false);
                Unk_a99750(self, 0, v5, 8, false, false);
                Unk_a99750(self, 0, v5, 9, false, false);
                Unk_a99750(self, 0, v5, 0xa, false, false);
                Unk_a99750(self, 0, v5, 0xb, false, false);
                Unk_a99750(self, 0, v5, 0xc, false, false);
                Unk_a99750(self, 0, v5, 0xd, false, false);
                Unk_a99750(self, 0, v5, 0xe, false, false);
                Unk_a99750(self, 0, v5, 0xf, false, false);
                Unk_a99750(self, 0, v5, 0x10, false, false);
                Unk_a99750(self, 0, v5, 0x11, false, false);
                Unk_a99750(self, 0, v5, 0x12, false, false);
                Unk_a99750(self, 0, v5, 0x13, false, false);
                Unk_a99750(self, 0, v5, 0x14, false, false);
                Unk_a99750(self, 0, v5, 0x15, false, false);
                Unk_a99750(self, 0, v5, 0x16, false, false);
                Unk_a99750(self, 0, v5, 0x17, false, false);
                Unk_a99750(self, 0, v5, 0x18, false, false);
                Unk_a99750(self, 0, v5, 0x19, false, false);
                Unk_a99750(self, 0, v5, 0x1a, false, false);
                Unk_a99750(self, 0, v5, 0x1b, false, false);
                Unk_a99750(self, 0, v5, 0x1c, false, false);
                Unk_a99750(self, 0, v5, 0x1d, false, false);
                Unk_13547b0(p1, r0->field_4);
            }
            ++l0.field_0;
            l0.field_4 += 2;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
            }
        }
    }
    Unk_14e6550(reinterpret_cast<u64>(
                    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")),
                &l0, 1, 0);
    u64 l1;
    l1 = 0x3ca252075c61193e;
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), &l1);
    l1 = 0xcb4c8ebbb4b8e8b8;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l1);
    u8 v6 = r0->field_5;
    Unk_aafb90_set(static_cast<Unk_aafb90*>(self->field_5f8), r0->field_0, r0->field_4, v6, 0);
    self->field_608 = 0xf;
}
