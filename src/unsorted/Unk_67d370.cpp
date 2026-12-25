// Scope: common
// Three classes that take a copy of an Unk_67d370_Holder.
#include "unsorted/Unk_67d370.h"

struct Unk_5bc070_Arg : Unk_67d370_Holder {
    void* field_110;
};

struct Unk_5bc070_Self {
    u8 _0[0x50];
    Unk_67d370_Holder field_50;
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_5bc070_Self, field_160, 0x160);

struct Unk_67d370_Self {
    u8 _0[0xb0];
    Unk_67d370_Holder field_b0;
};
PKMN_OFFSET_ASSERT(Unk_67d370_Self, field_b0, 0xb0);

struct Unk_68d630_Self {
    u8 _0[0x100];
    Unk_67d370_Holder field_100;
};
PKMN_OFFSET_ASSERT(Unk_68d630_Self, field_100, 0x100);

// 0x71005bc070
void Unk_5bc070(void* a0, void* a1) {
    Unk_5bc070_Self* self = static_cast<Unk_5bc070_Self*>(a0);
    const Unk_5bc070_Arg* arg = static_cast<const Unk_5bc070_Arg*>(a1);
    self->field_50 = *arg;
    self->field_160 = arg->field_110;
}

// 0x710067d370
void Unk_67d370(void* a0, void* a1) {
    static_cast<Unk_67d370_Self*>(a0)->field_b0 = *static_cast<const Unk_67d370_Holder*>(a1);
}

// 0x710068d630
void Unk_68d630(void* a0, void* a1) {
    static_cast<Unk_68d630_Self*>(a0)->field_100 = *static_cast<const Unk_67d370_Holder*>(a1);
}
