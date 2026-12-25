// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_eda590_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_eda590_S1, field_168, 0x168);
struct Unk_eda590_Self {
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
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_eda590_Self, field_109, 0x109);
struct Unk_eda590_S0 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_eda590_S0, field_168, 0x168);
void Unk_eda7f0_update();
void Unk_eda800_update();
void Unk_eda810_update();
void Unk_eda820_update();
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
extern s32 Unk_2777120;
extern void* Unk_24ba120;

// 0x7100eda590
void Unk_eda590(void* a0, void* a1) {
    Unk_eda590_Self* self = static_cast<Unk_eda590_Self*>(a0);
    u32 v0 = self->field_100;
    s32 v1 = Unk_2777120;
    if (v0 != 0) {
        u64 v2 = self->field_88;
        self->field_104 = v1;
        if (v2 != 0) {
            memset(&self->field_80, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(self->field_a0);
        }
        self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda7f0_update));
        self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda800_update));
        self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda810_update));
        self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda820_update));
        Unk_eda590_S0* p0 = &static_cast<Unk_eda590_S0*>(self->field_58)[self->field_104];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0));
        reinterpret_cast<void (*)(void*)>(self->field_80)(self->field_a0);
        u32 v3 = p0->field_168;
        if (v3 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0), v3);
            p0->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0));
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(self));
    } else {
        Unk_eda590_S1* p1 = &static_cast<Unk_eda590_S1*>(self->field_58)[v1];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
        u32 v4 = p1->field_168;
        if (v4 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1), v4);
            p1->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
    }
    self->field_109 = 1;
}
