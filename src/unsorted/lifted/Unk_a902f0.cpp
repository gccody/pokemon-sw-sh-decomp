// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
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
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba4e0_Data_0_228;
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
