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
struct Unk_a90460_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a90460_Self, field_100, 0x100);
struct Unk_a90460_S0 {
    u64 _0[0x8];
};
struct Unk_a90460_S1 {
    u64 _0[0x8];
};
struct Unk_a906d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a906d0_Self, field_100, 0x100);
struct Unk_a906d0_S0 {
    u64 _0[0x8];
};
struct Unk_a906d0_S1 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_a8e6d0(void*, u32, u64, u64);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e837c0(Unk_23f4760*, const char*);

// 0x7100a90460
void Unk_a90460(void* a0, u32 a1, u32 a2) {
    Unk_a90460_Self* self = static_cast<Unk_a90460_Self*>(a0);
    Unk_a90460_S1 l1;
    Unk_a90460_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    if (a1 != 2) {
        if (a1 != 1) {
            Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, v0);
        } else {
            Unk_a8e6d0(self, 0, 0x7ca1fab1f86779d5, v0);
        }
    } else {
        Unk_a8e6d0(self, 0, 0x7ca1f9b1f8677822, v0);
    }
    void* p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
}

// 0x7100a906d0
void Unk_a906d0(void* a0, u32 a1, u32 a2) {
    Unk_a906d0_Self* self = static_cast<Unk_a906d0_Self*>(a0);
    Unk_a906d0_S1 l1;
    Unk_a906d0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    if (a1 == 0) {
        Unk_a8e6d0(self, 1, 0x4d3758727834b4, v0);
    } else {
        if (a1 != 0x2f) {
            snprintf(reinterpret_cast<char*>(&l0), 0x40, "initial_%02d", a1 - 1);
            u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            Unk_a8e6d0(self, 1, v1, v0);
        } else {
            Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, v0);
        }
    }
    void* p0 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p0), reinterpret_cast<const char*>(&l1));
}
