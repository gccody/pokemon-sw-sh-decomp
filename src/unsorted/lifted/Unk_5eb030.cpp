// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_178dfa0_Queue;
struct Unk_178dfa0_Sync;
struct Unk_2399590_Arg;
struct Unk_5f1b00;
struct Unk_5f1b20;
struct Unk_5f1b20_arg1;
struct Unk_5f1b30;
struct Unk_5f1b30_arg1;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5eb030_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5eb030_S1, field_168, 0x168);
struct Unk_5eb030_Self_160 {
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
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self_160, field_109, 0x109);
struct Unk_5eb030_S0 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5eb030_S0, field_168, 0x168);
struct Unk_5eb030_Self {
    u64 _0[0x2c];
    Unk_5eb030_Self_160* field_160;
    u8 _168[0x2088];
    u8 field_21f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5eb030_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5eb030_Self, field_21f0, 0x21f0);
void Unk_5f3730(void*);
void Unk_5f1b00_call(const Unk_5f1b00*) __attribute__((visibility("hidden")));
void Unk_5f1b10_update() __attribute__((visibility("hidden")));
void Unk_5f1b20_set(const Unk_5f1b20*, Unk_5f1b20_arg1*) __attribute__((visibility("hidden")));
void Unk_5f1b30_set(const Unk_5f1b30*, Unk_5f1b30_arg1*) __attribute__((visibility("hidden")));
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
void Unk_5efcd0(void*);
void Unk_178dfa0(Unk_178dfa0_Queue*, const Unk_1787d90_CommandBuffer*, Unk_178dfa0_Sync*);
void Unk_5eaa20(void*, void*);
extern s32 Unk_2777120;
extern void* Unk_24ba120;

// 0x71005eb030
void Unk_5eb030(void* a0, Unk_2399590_Arg* a1) {
    Unk_5eb030_Self* self = static_cast<Unk_5eb030_Self*>(a0);
    Unk_5f3730(self->field_160);
    Unk_5eb030_Self_160* p0 = self->field_160;
    u32 v0 = p0->field_100;
    s32 v1 = Unk_2777120;
    if (v0 != 0) {
        u64 v2 = p0->field_88;
        p0->field_104 = v1;
        if (v2 != 0) {
            memset(&p0->field_80, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(
                reinterpret_cast<Unk_5eb030_Self**>(p0->field_a0));
        }
        s32 v3 = p0->field_104;
        *reinterpret_cast<Unk_5eb030_Self**>(p0->field_a0) = self;
        p0->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5f1b00_call));
        p0->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5f1b10_update));
        p0->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5f1b20_set));
        p0->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5f1b30_set));
        Unk_5eb030_S0* p1 = &static_cast<Unk_5eb030_S0*>(p0->field_58)[v3];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
        reinterpret_cast<void (*)(void*)>(p0->field_80)(
            reinterpret_cast<Unk_5eb030_Self**>(p0->field_a0));
        u32 v4 = p1->field_168;
        if (v4 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1), v4);
            p1->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(p0));
    } else {
        Unk_5eb030_S1* p2 = &static_cast<Unk_5eb030_S1*>(p0->field_58)[v1];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p2));
        Unk_5efcd0(self);
        u32 v5 = p2->field_168;
        if (v5 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p2), v5);
            p2->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p2));
    }
    p0->field_109 = 1;
    Unk_5eb030_Self_160* p3 = self->field_160;
    s32 v6 = Unk_2777120;
    Unk_178dfa0(
        reinterpret_cast<Unk_178dfa0_Queue*>(self->field_21f0),
        reinterpret_cast<const Unk_1787d90_CommandBuffer*>(
            static_cast<Unk_Stride<0x170>*>(p3->field_58) + v6),
        reinterpret_cast<Unk_178dfa0_Sync*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x58>*>(self) + v6) + 0x4218));
    Unk_5eaa20(self, a1);
}
