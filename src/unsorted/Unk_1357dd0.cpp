// Scope: common
// Six entries of what's known of the Pokemon of a party: filled from it, and one read back
// Placeholder names: rename once the classes are known.
#include "battle/battle_engine/Unk_1379600.h"

struct Unk_763000;
struct Unk_7847d0;
u32 Unk_763000_call(const Unk_763000* self);
bool Unk_767950(void* pokemon, u32 arg1);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);

// What's known of one of them, and two numbers.
struct Unk_1357ee0_Value {
    Unk_12f9ef0_Info field_0;
    u32 field_1c;
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_1357ee0_Value, 0x24);

struct Unk_1357ee0_Entry {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u16 field_6 = 0;
    u32 field_8 = 0;
    u8 field_c = 0;
    u8 field_d[3] = {};
    u32 field_10 = 0;
    s32 field_14 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
};
PKMN_SIZE_ASSERT(Unk_1357ee0_Entry, 0x28);
static inline Unk_1357ee0_Entry Unk_ToEntry(const Unk_12f9ef0_Info& info) {
    Unk_1357ee0_Entry entry;
    entry.field_0 = info.field_0;
    entry.field_4 = info.field_4;
    entry.field_8 = info.field_8;
    entry.field_c = info.field_c;
    entry.field_10 = info.field_10;
    entry.field_14 = info.field_18;
    return entry;
}
struct Unk_1357ee0_Self {
    u8 _0[0x60];
    Unk_1357ee0_Entry field_60[6];
    s32 field_150;
    void Unk_Add(const Unk_1357ee0_Entry& entry) { field_60[field_150++] = entry; }
};
PKMN_OFFSET_ASSERT(Unk_1357ee0_Self, field_150, 0x150);

class Unk_1357dd0_Party {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11(u32 index);
};

// 0x7101357dd0
void Unk_1357dd0(void* a0, void* a1) {
    Unk_1357ee0_Self* self = static_cast<Unk_1357ee0_Self*>(a0);
    Unk_1357dd0_Party* const& party = *static_cast<Unk_1357dd0_Party**>(a1);
    self->field_150 = 0;
    for (u32 i = 0; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party)); ++i) {
        void* pokemon = party->vf11(i);
        if (Unk_767950(pokemon, 2))
            continue;
        Unk_1357ee0_Value value;
        value.field_1c = Unk_763000_call(static_cast<const Unk_763000*>(pokemon));
        value.field_20 = 0;
        Unk_12f9ef0(&value.field_0, static_cast<const Unk_762fd0*>(pokemon));
        self->Unk_Add(Unk_ToEntry(value.field_0));
    }
}

// 0x7101357ee0
Unk_1357ee0_Value Unk_1357ee0(const void* a0, s32 index) {
    const Unk_1357ee0_Entry& entry = static_cast<const Unk_1357ee0_Self*>(a0)->field_60[index];
    Unk_1357ee0_Value value;
    value.field_0.field_0 = entry.field_0;
    value.field_0.field_4 = entry.field_4;
    value.field_0.field_8 = entry.field_8;
    value.field_0.field_c = entry.field_c;
    value.field_0.field_d = false;
    value.field_0.field_10 = entry.field_10;
    value.field_0.field_14 = 0;
    value.field_0.field_18 = entry.field_14;
    value.field_1c = 0;
    value.field_20 = 0;
    return value;
}
