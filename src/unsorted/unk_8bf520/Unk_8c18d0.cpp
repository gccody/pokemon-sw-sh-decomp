// Scope: common
// The conditions' context (src/unsorted/unk_8bf520/Unk_8c26c0.cpp), from the
// TU of 0x71008c18d0-0x71008c26c0: what it holds (its leaf accessors are
// 0x71008c1ee0-0x71008c2060) and how it finds the battlers the conditions
// name by index. Placeholder names.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_7f2520;
struct Unk_7fe1d0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u32 Unk_7f2520_getField34c(const Unk_7f2520* self);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
u32 Unk_7efef0(void* object, u8 index);
u16 Unk_8a86e0(void* self, u8 id1, u8 id2, u32 id, bool arg4, bool flag);
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
u32 Unk_7cb420(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* arg, u8 id);
u8 Unk_7cb660(void* self, u8 value);
void* Unk_7ed5e0(Unk_7ecc90_Con* self, u8 slot);
struct Unk_7ca1c0;
struct Unk_7cb3d0;
struct Unk_7eef40;
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0* self);
u32 Unk_7cb3d0_call(const Unk_7cb3d0* self, u8 slot, u32 step);
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 kind);
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
bool Unk_8a8290(u8 id);
u32 Unk_7f7b60(u32 species, u32 form, u32 kind);
u64 Unk_7f8c20(void* random, u64 max);
u32 Unk_8c20f0(void* self, u32 index);

// What 0x71008c1eb0 copies in: the battlers and the move being looked at.
struct Unk_8c1eb0_Word {
    u64 field_0;
};
struct Unk_8c1eb0_Info {
    Unk_8c1eb0_Info();

    u64 field_0;
    void* field_8;
    void* field_10;
    Unk_8c1eb0_Word field_18;
    Unk_8c1eb0_Word field_20;
    void* field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_8c1eb0_Info, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8c1eb0_Info, field_30, 0x30);

// The moves each battler was seen using (0x71008c24e0 adds one,
// 0x71008c2580 looks one up; neither is matched yet: the original adds the
// array's offset in each load).
struct Unk_8c24e0_Moves {
    u32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_8c24e0_Moves, 0x10);

// What the context reads the battle through.
struct Unk_8c18d0_Battle {
    void* field_0;
    Unk_7fe1d0* field_8;
    void* field_10;
};
PKMN_SIZE_ASSERT(Unk_8c18d0_Battle, 0x18);

struct Unk_8c18d0_Context {
    u8 _0[0x58];
    Unk_8c18d0_Battle field_58;
    Unk_8c1eb0_Info field_70;
    Unk_8c24e0_Moves field_a8[0x1e];
    u8 _288[0x290 - 0x288];
    u64 field_290[2];
};
PKMN_OFFSET_ASSERT(Unk_8c18d0_Context, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8c18d0_Context, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c18d0_Context, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8c18d0_Context, field_290, 0x290);

// What 0x71008c22a0 reads of a battler.
struct Unk_8c22a0_Battler {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8c22a0_Battler, field_33d, 0x33d);

// 0x71008c1eb0
void Unk_8c1eb0(Unk_8c18d0_Context* self, const Unk_8c1eb0_Info* info) {
    self->field_70 = *info;
}

// 0x71008c1f60
u32 Unk_8c1f60(void* self) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    void* object = context->field_70.field_8;
    if (!object)
        return 5;
    void* arg = Unk_7fe1d0_getField8(context->field_58.field_8);
    return Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(context->field_58.field_0),
                      static_cast<Unk_7ecc90_Con*>(arg),
                      Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)));
}

// 0x71008c1fd0
u32 Unk_8c1fd0(void* self) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    void* object = context->field_70.field_10;
    if (!object)
        return 5;
    void* arg = Unk_7fe1d0_getField8(context->field_58.field_8);
    return Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(context->field_58.field_0),
                      static_cast<Unk_7ecc90_Con*>(arg),
                      Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)));
}

// 0x71008c2070
void* Unk_8c2070(void* self, u32 slot) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    return Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(context->field_58.field_8)),
                      slot);
}

// 0x71008c20a0
void* Unk_8c20a0(void* self, u32 index) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    if (index == 4)
        return context->field_70.field_28;
    u32 slot = Unk_8c20f0(self, index);
    return Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(context->field_58.field_8)),
                      slot);
}

// 0x71008c20f0
u32 Unk_8c20f0(void* self, u32 index) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    const Unk_8c18d0_Battle* battle = &context->field_58;
    switch (index) {
        case 0:
            return Unk_8c1fd0(self);
        case 3: {
            u32 slot = Unk_8c1f60(self);
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(battle->field_0)) == 1)
                return Unk_7cb3d0_call(static_cast<const Unk_7cb3d0*>(battle->field_0), slot, 1);
            return slot;
        }
        case 2: {
            u32 slot = Unk_8c1fd0(self);
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(battle->field_0)) == 1)
                return Unk_7cb3d0_call(static_cast<const Unk_7cb3d0*>(battle->field_0), slot, 1);
            return slot;
        }
        case 5:
        case 6:
        case 7:
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(battle->field_0)) == 2) {
                u32 step = index - 5;
                u32 slot = Unk_8c1f60(self);
                return Unk_7cb3d0_call(static_cast<const Unk_7cb3d0*>(battle->field_0), slot, step);
            }
            break;
    }
    return Unk_8c1f60(self);
}

// 0x71008c2270
u8 Unk_8c2270(void* self, u32 index) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    u32 slot = Unk_8c20f0(self, index == 4 ? 1 : index);
    return Unk_7cb660(context->field_58.field_0, slot);
}

// 0x71008c22a0
u32 Unk_8c22a0(void* self, u32 index) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    void* object = Unk_8c20a0(self, index);
    bool other = index == 1 || index == 3;
    u32 ability = Unk_7eef50(static_cast<const Unk_7ee6b0*>(object), 0x13);
    if (other)
        return ability;
    if (ability == 0x17 || ability == 0x2a || ability == 0x47)
        return ability;
    if (Unk_8a8290(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object))))
        return ability;
    u32 species = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(object));
    u8 form = static_cast<const Unk_8c22a0_Battler*>(object)->field_33d;
    u32 abilities[3];
    u32 count = 0;
    for (u32 i = 0; i < 3; i++) {
        u32 value = Unk_7f7b60(species, form, i + 0x1a);
        if (value)
            abilities[count++] = value;
    }
    if (count)
        return abilities[Unk_7f8c20(context->field_290, count)];
    return ability;
}

// 0x71008c2420
u32 Unk_8c2420(void* self, void* object1, void* object2, bool flag) {
    Unk_8c18d0_Context* context = static_cast<Unk_8c18d0_Context*>(self);
    u8 id1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object1));
    u8 id2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object2));
    u32 best = 0;
    u8 n = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(object1));
    for (u32 i = 0; i < n; i++) {
        u32 id = Unk_7efef0(object1, i);
        u16 value = Unk_8a86e0(context->field_58.field_10, id1, id2, id, 1, flag);
        if (best < value)
            best = value;
    }
    return best;
}
