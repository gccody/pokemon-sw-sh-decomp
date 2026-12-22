// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_c874b0_Self_20;
struct Unk_c874b0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c874b0_Self_20* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c874b0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c874b0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c874b0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c874b0_Return, field_18, 0x18);
struct Unk_c874b0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c874b0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c874b0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_c874b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c874b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c874b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c874b0_Self, field_20, 0x20);
struct Unk_c874b0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c874b0_Self_20, field_48, 0x48);
struct Unk_c87ef0_Self_20;
struct Unk_c87ef0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c87ef0_Self_20* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c87ef0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c87ef0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c87ef0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c87ef0_Return, field_18, 0x18);
struct Unk_c87ef0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c87ef0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c87ef0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_c87ef0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c87ef0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c87ef0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c87ef0_Self, field_20, 0x20);
struct Unk_c87ef0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c87ef0_Self_20, field_48, 0x48);
struct Unk_c88890_Self_20;
struct Unk_c88890_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c88890_Self_20* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c88890_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c88890_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88890_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c88890_Return, field_18, 0x18);
struct Unk_c88890_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c88890_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c88890_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_c88890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88890_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c88890_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c88890_Self, field_20, 0x20);
struct Unk_c88890_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c88890_Self_20, field_48, 0x48);

// 0x7100c874b0
Unk_c874b0_Return Unk_c874b0(void* a0) {
    Unk_c874b0_Self* self = static_cast<Unk_c874b0_Self*>(a0);
    Unk_c874b0_Return result;
    result.field_0 = self->field_8;
    result.field_8 = Unk_Get(self->field_10);
    Unk_c874b0_Self_20* p0 = Unk_Get(self->field_20);
    u64 v0 = self->field_18;
    result.field_10 = v0;
    result.field_18 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c874b0_Self_20_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c87ef0
Unk_c87ef0_Return Unk_c87ef0(void* a0) {
    Unk_c87ef0_Self* self = static_cast<Unk_c87ef0_Self*>(a0);
    Unk_c87ef0_Return result;
    result.field_0 = self->field_8;
    result.field_8 = Unk_Get(self->field_10);
    Unk_c87ef0_Self_20* p0 = Unk_Get(self->field_20);
    u64 v0 = self->field_18;
    result.field_10 = v0;
    result.field_18 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c87ef0_Self_20_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c88890
Unk_c88890_Return Unk_c88890(void* a0) {
    Unk_c88890_Self* self = static_cast<Unk_c88890_Self*>(a0);
    Unk_c88890_Return result;
    result.field_0 = self->field_8;
    result.field_8 = Unk_Get(self->field_10);
    Unk_c88890_Self_20* p0 = Unk_Get(self->field_20);
    u64 v0 = self->field_18;
    result.field_10 = v0;
    result.field_18 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c88890_Self_20_48*>(&p0->field_48)->vf2();
    return result;
}
