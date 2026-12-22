// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1210f80;
struct Unk_1210fa0;
struct Unk_1210fa0_arg1;
struct Unk_1210fb0;
struct Unk_1210fb0_arg1;
namespace contents {
namespace pokecamp {
namespace pb {
struct CookingMatchingData;
}
}  // namespace pokecamp
}  // namespace contents
struct Unk_241a398;
struct Unk_120ff40_Self {
    u64 _0[0xd];
    Unk_241a398* field_68;
    u64 field_70;
    u8 _78[0xc8];
    u32 field_140;
    u8 _144[0x6c];
    struct {
        u64 field_1b0;
        u64 field_1b8;
        u64 field_1c0;
        u64 field_1c8;
    };
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_120ff40_Self, field_1d0, 0x1d0);
struct contents::pokecamp::pb::CookingMatchingData {
    CookingMatchingData();
    ~CookingMatchingData();
    u32 _0[0x5];
    u32 field_14;
    bool field_18;
    u8 _19[0x17];
};
PKMN_OFFSET_ASSERT(contents::pokecamp::pb::CookingMatchingData, field_14, 0x14);
PKMN_OFFSET_ASSERT(contents::pokecamp::pb::CookingMatchingData, field_18, 0x18);
struct Unk_241a398 {
    void Unk_120f9f0(const contents::pokecamp::pb::CookingMatchingData&, u64);
};
struct Unk_12101e0_Self {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_12101e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12101e0_Self, field_70, 0x70);
u64 Unk_1210040(void*);
void Unk_1210f80_call(const Unk_1210f80*) __attribute__((visibility("hidden")));
void Unk_1210f90_update() __attribute__((visibility("hidden")));
void Unk_1210fa0_set(const Unk_1210fa0*, Unk_1210fa0_arg1*) __attribute__((visibility("hidden")));
void Unk_1210fb0_set(const Unk_1210fb0*, Unk_1210fb0_arg1*) __attribute__((visibility("hidden")));
void Unk_120fac0(u64, void*);

// 0x710120ff40
void Unk_120ff40(Unk_120ff40_Self* a0, bool a1) {
    u32 v0 = a0->field_140;
    u32 v1;
    switch (v0) {
        case 2: {
            v1 = a1 & 1 ? 3 : 5;
            a0->field_140 = v1;
            break;
        }
        case 6: {
            v1 = 4;
            a0->field_140 = v1;
            break;
        }
        case 7: {
            v1 = 3;
            a0->field_140 = v1;
            break;
        }
        case 0:
            return;
    }
    contents::pokecamp::pb::CookingMatchingData l0;
    l0.field_14 = 1;
    l0.field_18 = (a1 & 1) != 0;
    u64 r0 = Unk_1210040(a0);
    if (a0->field_70 != 0) {
        a0->field_68->Unk_120f9f0(*&l0, r0);
    }
    u64 v2 = a0->field_1b8;
    Unk_120ff40_Self** p0;
    if (v2 != 0) {
        memset(&a0->field_1b0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_120ff40_Self**>(a0->field_1d0));
        p0 = reinterpret_cast<Unk_120ff40_Self**>(a0->field_1d0);
    } else {
        p0 = reinterpret_cast<Unk_120ff40_Self**>(a0->field_1d0);
    }
    *p0 = a0;
    a0->field_1b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1210f80_call));
    a0->field_1b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1210f90_update));
    a0->field_1c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1210fa0_set));
    a0->field_1c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1210fb0_set));
}

// 0x71012101e0
void Unk_12101e0(Unk_12101e0_Self* a0) {
    contents::pokecamp::pb::CookingMatchingData l0;
    l0.field_14 = 4;
    if (a0->field_70 != 0) {
        Unk_120fac0(a0->field_68, &l0);
    }
}
