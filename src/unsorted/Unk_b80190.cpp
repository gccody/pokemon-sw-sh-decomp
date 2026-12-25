// Scope: common
//
// Takes over what its files are for, and sets what's called when they are loaded (0x7100b80190).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_b80190_Self;
struct Unk_b80fe0;
struct Unk_b80fe0_arg1;
struct Unk_b80ff0;
struct Unk_b80ff0_arg1;
#pragma GCC visibility push(hidden)
void Unk_b80cc0(void*);
// 0x7100b80fd0
void Unk_b80fd0_update() {}
// 0x7100b80fe0
void Unk_b80fe0_set(const Unk_b80fe0* from, Unk_b80fe0_arg1* to) {
    ::new (static_cast<void*>(to))
        Unk_b80190_Self*(*reinterpret_cast<Unk_b80190_Self* const*>(from));
}
// 0x7100b80ff0
void Unk_b80ff0_set(const Unk_b80ff0* from, Unk_b80ff0_arg1* to) {
    ::new (static_cast<void*>(to))
        Unk_b80190_Self*(*reinterpret_cast<Unk_b80190_Self* const*>(from));
}
#pragma GCC visibility pop

using Unk_b80190_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_b80190_Arg {
    u8 _0[0x18];
    u32 field_18;
    Unk_b80190_Ref field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    Unk_b80190_Ref field_40;
    Unk_b80190_Ref field_48;
    Unk_b80190_Ref field_50;
    Unk_b80190_Ref field_58;
    Unk_b80190_Ref field_60;
    Unk_b80190_Ref field_68;
    Unk_b80190_Ref field_70;
    Unk_b80190_Ref field_78;
    Unk_b80190_Ref field_80;
};
PKMN_OFFSET_ASSERT(Unk_b80190_Arg, field_80, 0x80);

struct Unk_b80190_Self {
    u8 _0[0x68];
    void* field_68;
    u32 field_70;
    u8 _74[0xc];
    Unk_b80190_Ref field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    Unk_b80190_Ref field_a0;
    Unk_b80190_Ref field_a8;
    Unk_b80190_Ref field_b0;
    Unk_b80190_Ref field_b8;
    Unk_b80190_Ref field_c0;
    Unk_b80190_Ref field_c8;
    Unk_b80190_Ref field_d0;
    Unk_b80190_Ref field_d8;
    Unk_b80190_Ref field_e0;
    u8 _e8[0x8];
    Unk_5dd790_InlineHolder field_f0;
};
PKMN_OFFSET_ASSERT(Unk_b80190_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b80190_Self, field_f0, 0xf0);

// 0x7100b80190
void Unk_b80190(Unk_b80190_Self* self, const Unk_b80190_Arg* arg) {
    self->field_68 = nullptr;
    self->field_70 = arg->field_18;
    self->field_80 = arg->field_20;
    self->field_88 = arg->field_28;
    self->field_90 = arg->field_30;
    self->field_98 = arg->field_38;
    self->field_a0 = arg->field_40;
    self->field_a8 = arg->field_48;
    self->field_b0 = arg->field_50;
    self->field_b8 = arg->field_58;
    self->field_c0 = arg->field_60;
    self->field_c8 = arg->field_68;
    self->field_d0 = arg->field_70;
    self->field_d8 = arg->field_78;
    self->field_e0 = arg->field_80;
    self->field_f0.field_10.Unk_Hold(
        Unk_c6e010_Words(Unk_b80cc0, Unk_b80fd0_update, Unk_b80fe0_set, Unk_b80ff0_set), self);
    Unk_239a418_Ref<Unk_5dd790_File> file(
        static_cast<Unk_5dd790_File*>(self->field_f0.field_8.m_ptr));
    if (file.m_ptr)
        Unk_5e2930(file.m_ptr, &self->field_f0, true);
}
