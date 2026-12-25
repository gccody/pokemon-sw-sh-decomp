// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_623b70;
struct Unk_623b90;
struct Unk_623b90_arg1;
struct Unk_623ba0;
struct Unk_623ba0_arg1;
struct Unk_623020_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_623020_S1, field_168, 0x168);
struct Unk_623020_Self_60 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x20];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    u32 field_100;
    s32 field_104;
    u8 _108[0x1];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_623020_Self_60, field_109, 0x109);
struct Unk_623020_S0 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_623020_S0, field_168, 0x168);
struct Unk_623020_Self {
    u64 _0[0xc];
    Unk_623020_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_623020_Self, field_60, 0x60);
void Unk_5f3730(void*);
void Unk_623b70_call(const Unk_623b70*) __attribute__((visibility("hidden")));
void Unk_623b80_update() __attribute__((visibility("hidden")));
void Unk_623b90_set(const Unk_623b90*, Unk_623b90_arg1*) __attribute__((visibility("hidden")));
void Unk_623ba0_set(const Unk_623ba0*, Unk_623ba0_arg1*) __attribute__((visibility("hidden")));
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
void Unk_623a00(void*);
extern s32 Unk_2777120;
extern void* Unk_24ba120;

// 0x7100623020
void Unk_623020(void* a0) {
    Unk_623020_Self* self = static_cast<Unk_623020_Self*>(a0);
    Unk_623020_Self_60* p0 = self->field_60;
    Unk_5f3730(p0);
    u32 v0 = p0->field_100;
    s32 v1 = Unk_2777120;
    if (v0 != 0) {
        u64 v2 = p0->field_88;
        p0->field_104 = v1;
        if (v2 != 0) {
            memset(&p0->field_80, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(
                reinterpret_cast<Unk_623020_Self**>(p0->field_a0));
        }
        s32 v3 = p0->field_104;
        *reinterpret_cast<Unk_623020_Self**>(p0->field_a0) = self;
        p0->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_623b70_call));
        p0->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_623b80_update));
        p0->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_623b90_set));
        p0->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_623ba0_set));
        Unk_623020_S0* p1 = &static_cast<Unk_623020_S0*>(p0->field_58)[v3];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
        reinterpret_cast<void (*)(void*)>(p0->field_80)(
            reinterpret_cast<Unk_623020_Self**>(p0->field_a0));
        u32 v4 = p1->field_168;
        if (v4 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1), v4);
            p1->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(p0));
    } else {
        Unk_623020_S1* p2 = &static_cast<Unk_623020_S1*>(p0->field_58)[v1];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p2));
        Unk_623a00(self);
        u32 v5 = p2->field_168;
        if (v5 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p2), v5);
            p2->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p2));
    }
    p0->field_109 = 1;
}
