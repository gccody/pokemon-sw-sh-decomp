// Scope: common
//
// A script command that starts a "MonitorState" with the text the script gives.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_66efd0;

struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);

extern Unk_24ba560_Data_0* Unk_24ba560;

// The script: a packed struct, its owner at +0x84.
struct __attribute__((packed)) Unk_13c25b0_Script {
    u8 _0[0x84];
    void* field_84;
};
PKMN_OFFSET_ASSERT(Unk_13c25b0_Script, field_84, 0x84);

struct Unk_13c25b0_Args {
    u64 field_0;
    u64 field_8;
    s64 field_10;
    u64 field_18;
};

// What the state shows.
struct Unk_13c25b0_Param {
    Unk_13c25b0_Param(Unk_5cfaf0_Name&& name, bool on)
        : field_0(static_cast<Unk_5cfaf0_Name&&>(name)), field_20(on) {}

    Unk_5cfaf0_Name field_0;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_13c25b0_Param, field_20, 0x20);

Unk_d0c0_String Unk_13b1210(Unk_66efd0* strings, s64 index);
Unk_239a418_Ref<Unk_239a418> Unk_13c7d30(void* owner, void* heap, void* name, u64 id);
void Unk_13cea70(void* state, void* param);

static inline Unk_239a418_Ref<Unk_239a418> Unk_13c25b0_Start(void* owner, u64 id) {
    return Unk_13c7d30(
        owner, Unk_24ba560->field_68,
        const_cast<Unk_112dd40*>(&static_cast<const Unk_112dd40&>(Unk_112dd40("MonitorState"))),
        id);
}

// 0x71013c25b0 (Shield 0x71013c25e0)
u64 Unk_13c25b0(void* a0, void* a1) {
    Unk_13c25b0_Script* self = static_cast<Unk_13c25b0_Script*>(a0);
    const Unk_13c25b0_Args* args = static_cast<const Unk_13c25b0_Args*>(a1);
    u64 id = args->field_8;
    Unk_d0c0_String text = Unk_13b1210(static_cast<Unk_66efd0*>(a0), args->field_10);
    bool on = args->field_18 != 0;
    Unk_239a418_Ref<Unk_239a418> state = Unk_13c25b0_Start(self->field_84, id);
    Unk_13c25b0_Param param(text.Unk_5cfaf0(), on);
    Unk_13cea70(state.m_ptr, &param);
    return 1;
}
