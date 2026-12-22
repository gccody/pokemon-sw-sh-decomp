// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct Unk_15d65f0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d65f0_Self, field_8, 0x8);
struct Unk_15d7270_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d7270_Self, field_10, 0x10);
struct Unk_15d89d0_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d89d0_Self, field_80, 0x80);
void Unk_15ccdf0(void*);
void Unk_15e74b0(void*, void*);
void Unk_15da940(void*);

// 0x71015d65f0
void Unk_15d65f0(void* a0, void* a1) {
    Unk_15d65f0_Self* self = static_cast<Unk_15d65f0_Self*>(a0);
    *reinterpret_cast<nn::nex::String*>(self->field_8) = *static_cast<nn::nex::String*>(a1);
}

// 0x71015d7270
void Unk_15d7270(void* a0) {
    Unk_15d7270_Self* self = static_cast<Unk_15d7270_Self*>(a0);
    Unk_15ccdf0(self->field_10);
}

// 0x71015d89d0
void Unk_15d89d0(void* a0, void* a1) {
    Unk_15d89d0_Self* self = static_cast<Unk_15d89d0_Self*>(a0);
    Unk_15e74b0(self->field_80, a1);
}

// 0x71015dacd0
void Unk_15dacd0(void* a0) {
    Unk_15da940(a0);
}

// 0x71015de580
void Unk_15de580(u64 a0) {

}

// 0x71015de590
void Unk_15de590() {
    __builtin_trap();
}

// 0x71015e8a50
void Unk_15e8a50() {

}
