// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1092020_Self_58;
struct Unk_1092020_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1092020_Self_58, field_48, 0x48);
struct Unk_10920a0_Self_58;
struct Unk_10920a0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10920a0_Self_58, field_48, 0x48);
struct Unk_1098890_Self_8 {
    u8 _0[0x88];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1098890_Self_8, field_88, 0x88);
struct Unk_1098890_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1098890_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1098890_Self_0, field_80, 0x80);
struct Unk_1098890_Self {
    Unk_1098890_Self_0* field_0;
    Unk_1098890_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1098890_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1098890_Self, field_8, 0x8);
struct Unk_1098dd0_Self {
    u8 _0[0x78];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1098dd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1098dd0_Self, field_80, 0x80);
struct Unk_109bf20_Self_8 {
    u8 _0[0x78];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_109bf20_Self_8, field_78, 0x78);
struct Unk_109bf20_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_109bf20_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_109bf20_Self_0, field_80, 0x80);
struct Unk_109bf20_Self {
    Unk_109bf20_Self_0* field_0;
    Unk_109bf20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_109bf20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_109bf20_Self, field_8, 0x8);
struct Unk_109d680_Self_8 {
    u8 _0[0x6c];
    u8 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_109d680_Self_8, field_6c, 0x6c);
struct Unk_109d680_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_109d680_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_109d680_Self_0, field_80, 0x80);
struct Unk_109d680_Self {
    Unk_109d680_Self_0* field_0;
    Unk_109d680_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_109d680_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_109d680_Self, field_8, 0x8);
u64 Unk_1099400(void*, void*);

// 0x7101098890
void Unk_1098890(void* a0) {
    Unk_1098890_Self* self = static_cast<Unk_1098890_Self*>(a0);
    Unk_1098890_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8->field_88;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x7101098dd0
u64 Unk_1098dd0(void* a0) {
    Unk_1098dd0_Self* self = static_cast<Unk_1098dd0_Self*>(a0);
    u64 v0 = self->field_78;
    if (v0 != 0) {
        return v0;
    }
    u64 r0 = Unk_1099400(self, self->field_80);
    self->field_78 = r0;
    return r0;
}

// 0x710109bf20
void Unk_109bf20(void* a0) {
    Unk_109bf20_Self* self = static_cast<Unk_109bf20_Self*>(a0);
    Unk_109bf20_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8->field_78;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x710109d680
void Unk_109d680(void* a0) {
    Unk_109d680_Self* self = static_cast<Unk_109d680_Self*>(a0);
    Unk_109d680_Self_0* p0 = self->field_0;
    u8 l0;
    l0 = self->field_8->field_6c;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}
