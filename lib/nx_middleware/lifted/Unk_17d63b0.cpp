// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17e8b00;
struct Unk_17d63b0_Self {
    u64 _0[0x1];
    void* field_8;
    u32 field_10;
    u8 _14[0x110];
    u32 field_124;
    u32 field_128;
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u32 field_13c;
    u32 field_140;
    u32 field_144;
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u8 field_154[0x8];
    u8 field_15c[0x8];
    u8 field_164[0x8];
    u8 field_16c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_17d63b0_Self, field_16c, 0x16c);
void Unk_17e8b00_call(Unk_17e8b00*, void*, void*);

// 0x71017d63b0
void Unk_17d63b0(void* a0) {
    Unk_17d63b0_Self* self = static_cast<Unk_17d63b0_Self*>(a0);
    void* p0 = self->field_16c;
    void* p1 = self->field_164;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x174) = static_cast<u64>(-1);
    void* p2 = &self->field_124;
    void* p3 = self->field_15c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16c) = static_cast<u64>(-1);
    void* p4 = self->field_154;
    void* p5 = &self->field_14c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x164) = static_cast<u64>(-1);
    void* p6 = &self->field_144;
    void* p7 = &self->field_13c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x15c) = static_cast<u64>(-1);
    void* p8 = &self->field_134;
    void* p9 = &self->field_12c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x154) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x144) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x13c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x134) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x12c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x124) = static_cast<u64>(-1);
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p2), self->field_8, const_cast<char*>("sysViewUniformBlock"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p9), self->field_8, const_cast<char*>("sysEmitterStaticUniformBlock"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p8), self->field_8, const_cast<char*>("sysEmitterDynamicUniformBlock"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p7), self->field_8, const_cast<char*>("sysEmitterFieldUniformBlock"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p6), self->field_8, const_cast<char*>("sysEmitterPluginUniformBlock"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p5), self->field_8, const_cast<char*>("sysCustomShaderReservedUniformBlockParam"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p4), self->field_8, const_cast<char*>("sysCustomShaderUniformBlock0"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p3), self->field_8, const_cast<char*>("sysCustomShaderUniformBlock1"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p1), self->field_8, const_cast<char*>("sysCustomShaderUniformBlock2"));
    Unk_17e8b00_call(static_cast<Unk_17e8b00*>(p0), self->field_8, const_cast<char*>("sysCustomShaderUniformBlock3"));
    u32 v0 = self->field_124;
    if (v0 != static_cast<u32>(-1)) {
        self->field_10 |= 1;
    }
    u32 v1 = self->field_128;
    if (v1 != static_cast<u32>(-1)) {
        self->field_10 |= 0x8000;
    }
    u32 v2 = self->field_12c;
    if (v2 != static_cast<u32>(-1)) {
        self->field_10 |= 2;
    }
    u32 v3 = self->field_130;
    if (v3 != static_cast<u32>(-1)) {
        self->field_10 |= 0x10000;
    }
    u32 v4 = self->field_134;
    if (v4 != static_cast<u32>(-1)) {
        self->field_10 |= 4;
    }
    u32 v5 = self->field_138;
    if (v5 != static_cast<u32>(-1)) {
        self->field_10 |= 0x20000;
    }
    u32 v6 = self->field_13c;
    if (v6 != static_cast<u32>(-1)) {
        self->field_10 |= 8;
    }
    u32 v7 = self->field_140;
    if (v7 != static_cast<u32>(-1)) {
        self->field_10 |= 0x40000;
    }
    if (self->field_144 != static_cast<u32>(-1)) {
        self->field_10 |= 0x10;
    }
    if (self->field_148 != static_cast<u32>(-1)) {
        self->field_10 |= 0x80000;
    }
    if (self->field_14c != static_cast<u32>(-1)) {
        self->field_10 |= 0x20;
    }
    if (self->field_150 != static_cast<u32>(-1)) {
        self->field_10 |= 0x100000;
    }
    if (v0 != static_cast<u32>(-1)) {
        self->field_10 |= 0x40;
    }
    if (v1 != static_cast<u32>(-1)) {
        self->field_10 |= 0x200000;
    }
    if (v2 != static_cast<u32>(-1)) {
        self->field_10 |= 0x80;
    }
    if (v3 != static_cast<u32>(-1)) {
        self->field_10 |= 0x400000;
    }
    if (v4 != static_cast<u32>(-1)) {
        self->field_10 |= 0x100;
    }
    if (v5 != static_cast<u32>(-1)) {
        self->field_10 |= 0x800000;
    }
    if (v6 != static_cast<u32>(-1)) {
        self->field_10 |= 0x200;
    }
    if (v7 == static_cast<u32>(-1)) {
        return;
    }
    self->field_10 |= 0x1000000;
}
