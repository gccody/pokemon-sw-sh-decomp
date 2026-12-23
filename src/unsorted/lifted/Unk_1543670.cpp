// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_e83850;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_1543670_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1543670_Self, field_100, 0x100);
struct Unk_1543670_S0 {
    u64 _0[0x8];
};
struct Unk_1543670_S1 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7101543670
void Unk_1543670(void* a0, u32 a1, bool a2) {
    Unk_1543670_Self* self = static_cast<Unk_1543670_Self*>(a0);
    void* p0 = self->field_100;
    u64 l1;
    u64 v2;
    if (a2) {
        Unk_1543670_S0 l0;
        u64 v1;
        {
            snprintf(reinterpret_cast<char*>(&l0), 0x40,
                     "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_inactive", a1);
            u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            l1 = v0;
            Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l1);
            snprintf(reinterpret_cast<char*>(&l0), 0x40,
                     "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_normal", a1);
            v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        }
        v2 = v1;
    } else {
        Unk_1543670_S1 l2;
        snprintf(reinterpret_cast<char*>(&l2), 0x40,
                 "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_normal", a1);
        u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        l1 = v3;
        Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l1);
        snprintf(reinterpret_cast<char*>(&l2), 0x40,
                 "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_inactive", a1);
        u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        v2 = v4;
    }
    l1 = v2;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
}
