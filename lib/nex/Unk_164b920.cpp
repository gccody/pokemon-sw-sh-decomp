// Scope: common
//
// NEX: an instance that forgets its two names (vtable 0x71024562b8). Placeholder names.
#include <nn/nex/CriticalSection.h>
#include <nn/nex/Unk_15ac280.h>

u32 Unk_15d8620_call();

struct Unk_164b920_Self {
    void Unk_164b920();

    u8 _0[0x30];
    nn::nex::CriticalSection field_30;
    u64 field_78;  // how many use it
    u16 field_80;
    nn::nex::String field_88;
    u16 field_b0;
    nn::nex::String field_b8;
};
PKMN_OFFSET_ASSERT(Unk_164b920_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_164b920_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_164b920_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_164b920_Self, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_164b920_Self, 0xe0);

// 0x710164b920
void Unk_164b920_Self::Unk_164b920() {
    nn::nex::CriticalSection* section = &field_30;
    section->vf2();
    field_80 = Unk_15d8620_call();
    {
        nn::nex::String empty;
        nn::nex::String& name = field_88;
        if (&name != &empty) Unk_SwapStrings(name, empty);
    }
    field_b0 = 0;
    {
        nn::nex::String empty;
        nn::nex::String& name = field_b8;
        if (&name != &empty) Unk_SwapStrings(name, empty);
    }
    section->vf4();
}
