// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11ee390_Self_0 {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    struct {
        u64 field_280;
        u64 field_288;
        u64 field_290;
        u64 field_298;
    };
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11ee390_Self_0, field_2a0, 0x2a0);
void Unk_11ee4e0_update() __attribute__((visibility("hidden")));
void Unk_11ee4f0_update() __attribute__((visibility("hidden")));
void Unk_11ee500_update() __attribute__((visibility("hidden")));
void Unk_11ee510_update() __attribute__((visibility("hidden")));

// 0x71011ee390
void Unk_11ee390(void* a0) {
    Unk_11ee390_Self_0** self = static_cast<Unk_11ee390_Self_0**>(a0);
    Unk_11ee390_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_280)(p0->field_2a0);
    u64 v0 = p0->field_88;
    if (v0 != 0) {
        void* p1 = p0->field_a0;
        p0->field_90 = 0;
        p0->field_98 = 0;
        p0->field_80 = 0;
        p0->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = p0->field_108;
    p0->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    p0->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    p0->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    p0->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    if (v1 != 0) {
        void* p2 = p0->field_120;
        p0->field_110 = 0;
        p0->field_118 = 0;
        p0->field_100 = 0;
        p0->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = p0->field_188;
    p0->field_100 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    p0->field_108 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    p0->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    p0->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    if (v2 != 0) {
        void* p3 = p0->field_1a0;
        p0->field_190 = 0;
        p0->field_198 = 0;
        p0->field_180 = 0;
        p0->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = p0->field_208;
    p0->field_180 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    p0->field_188 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    p0->field_190 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    p0->field_198 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    if (v3 != 0) {
        void* p4 = p0->field_220;
        p0->field_218 = 0;
        p0->field_210 = 0;
        p0->field_208 = 0;
        p0->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = p0->field_288;
    p0->field_200 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    p0->field_208 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    p0->field_210 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    p0->field_218 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    if (v4 != 0) {
        p0->field_290 = 0;
        p0->field_298 = 0;
        p0->field_280 = 0;
        p0->field_288 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p0->field_2a0);
    }
    p0->field_280 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    p0->field_288 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    p0->field_290 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    p0->field_298 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
}
