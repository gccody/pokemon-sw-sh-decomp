// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_5f3790_Self {
    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x20];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x64];
    u32 field_104;
    u8 _108[0x1];
    bool field_109;
};
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_5f3790_Self, field_109, 0x109);
struct Unk_5f3790_S0 {
    u8 _0[0x168];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5f3790_S0, field_168, 0x168);
void Unk_5f3d40(void*);
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
extern s32 Unk_2777120;

// 0x71005f3790
void Unk_5f3790(void* a0, u64 a1) {
    Unk_5f3790_Self* self = static_cast<Unk_5f3790_Self*>(a0);
    u64 v0 = self->field_80;
    if (v0 == 0) {
        return;
    }
    u32 v1 = self->field_104;
    s32 v2 = Unk_2777120;
    if (v1 == static_cast<u32>(v2)) {
        return;
    }
    u64 v3 = self->field_58;
    self->field_109 = false;
    Unk_5f3d40(reinterpret_cast<void*>(v3 + static_cast<u64>(v2) * 0x170));
    s32 v4 = Unk_2777120;
    u64 v5 = self->field_58;
    Unk_5f3790_S0* p0 = &static_cast<Unk_5f3790_S0*>(reinterpret_cast<void*>(v5))[v4];
    Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0));
    u64 v6 = self->field_80;
    reinterpret_cast<void (*)(void*)>(v6)(self->field_a0);
    u32 v7 = p0->field_168;
    if (v7 != 0) {
        Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0), v7);
        p0->field_168 = 0;
    }
    Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0));
    u64 v8 = self->field_88;
    if (v8 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(self->field_a0);
    }
    self->field_109 = true;
}
