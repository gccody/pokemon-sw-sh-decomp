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
struct Unk_23d3130 {
    void Unk_ba7290(bool);
    u64 _0[0x20];
    u8 field_100[0x500];
    u64 field_600;
    u8 _608[0x18];
    u8 field_620[0x1f8];
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_23d3130, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23d3130, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23d3130, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23d3130, field_818, 0x818);
struct Unk_bb0050_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98, field_60, 0x60);
struct Unk_bb0050_Local98_ {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bb0050_Local98_, field_60, 0x60);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_bae780(void*);
void Unk_bafe50(void*, void*);
void Unk_baed70(void*);
void Unk_e80580(u64, bool, bool);

// 0x7100bb0050
void Unk_bb0050(void* a0) {
    switch (static_cast<Unk_23d3130*>(a0)->field_818) {
        case 1:
        case 2:
        case 5:
            reinterpret_cast<void (*)(void*)>(static_cast<Unk_23d3130*>(a0)->field_600)(
                static_cast<Unk_23d3130*>(a0)->field_620);
            return;
        case 3: {
            static_cast<Unk_23d3130*>(a0)->field_818 = 2;
            Unk_bb0050_Local98 l0;
            l0.field_60 = 0;
            l0.field_50 = 0;
            l0.field_58 = 0;
            void* p0 = static_cast<Unk_23d3130*>(a0)->field_100;
            l0.field_40 = 0;
            l0.field_48 = 0;
            l0.field_30 = 0;
            l0.field_38 = 0;
            l0.field_20 = 0;
            l0.field_28 = 0;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pointer");
            u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            l0.field_0 = v0;
            Unk_e83930(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l0), 0.0f);
            Unk_bae780(a0);
            l0.field_0 = 0x5d225e75f73f5c83;
            Unk_bafe50(a0, &l0);
            break;
        }
        case 4: {
            static_cast<Unk_23d3130*>(a0)->field_818 = 3;
            Unk_baed70(a0);
            Unk_bb0050_Local98_ l1;
            l1.field_60 = 0;
            void* p1 = static_cast<Unk_23d3130*>(a0)->field_100;
            l1.field_50 = 0;
            l1.field_58 = 0;
            l1.field_40 = 0;
            l1.field_48 = 0;
            l1.field_30 = 0;
            l1.field_38 = 0;
            l1.field_20 = 0;
            l1.field_28 = 0;
            l1.field_10 = 0;
            l1.field_18 = 0;
            l1.field_0 = 0;
            l1.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s", "pointer");
            u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l1));
            l1.field_0 = v1;
            Unk_e83930(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&l1), 1.0f);
            l1.field_0 = 0x5d226375f73f6502;
            Unk_bafe50(a0, &l1);
            break;
        }
        default:
            return;
    }
    Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
    static_cast<Unk_23d3130*>(a0)->Unk_ba7290(true);
}
