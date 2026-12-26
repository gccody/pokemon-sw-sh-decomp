// Scope: common
//
// A view's text with two numbers.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_e84250_Node.h"

using Unk_fb5c80_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_14abe00_Parts;
void Unk_8f19b0(void* view,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 count);
void Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* texts);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32);

struct Unk_fb5c80_Source {
    u8 _0[0xc0];
    u32 field_c0;  // two numbers: the first in the low half
};
struct Unk_fb5c80_Flags {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
class Unk_fb5c80_Texts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_fb5c80_Ref field_2e0;
    Unk_fb5c80_Ref field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fb5c80_Texts, field_2e0, 0x2e0);

struct Unk_fb5c80_Self {
    u8 _0[0x100];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_fb5c80_Texts> field_2b0;
    u8 _2b8[0x318];
    const Unk_fb5c80_Source* field_5d0;
    u8 _5d8[0xc0];
    u16 field_698;
    u16 field_69a;
    u8 _69c[0x10];
    u32 field_6ac;
    u32 field_6b0;
    u8 _6b4[0xc];
    Unk_fb5c80_Ref field_6c0;
    u8 _6c8[0x10];
    Unk_fb5c80_Flags* field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_fb5c80_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb5c80_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fb5c80_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_fb5c80_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_fb5c80_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_fb5c80_Self, field_6d8, 0x6d8);

extern const u64 Unk_1f29280 UNK_LOCAL;
extern const u64 Unk_1f29288 UNK_LOCAL;
extern const u64 Unk_1f29290 UNK_LOCAL;
extern const u64 Unk_1f29298 UNK_LOCAL;
extern const u64 Unk_1f292a0 UNK_LOCAL;

// Writes the two numbers if they, or the state, have changed (or if told to).
// 0x7100fb5c80
// NON_MATCHING: the original tests the first number before `always`; here the two tests are merged
// into one condition and come out the other way round.
void Unk_fb5c80(void* a0, u32 always) {
    Unk_fb5c80_Self* self = static_cast<Unk_fb5c80_Self*>(a0);
    const u32 counts = self->field_5d0->field_c0;
    const u16 first = counts;
    const u32 second = counts >> 16;
    const auto changed = [&]() -> bool {
        if (self->field_698 != first)
            return true;
        if (always == 1)
            return true;
        if (self->field_6ac != self->field_6b0)
            return true;
        return self->field_69a != second;
    };
    if (!changed()) {
        return;
    }
    const bool shown = self->field_6ac - 2 < 2;
    self->field_6d8->field_58_0 = shown;
    if (!shown) {
        return;
    }
    Unk_8f19b0(self->field_100, Unk_1f29280, self->field_6c0, Unk_1f29288, 10);
    Unk_239a418_Ref<Unk_fb5c80_Texts> texts = self->field_2b0;
    Unk_fb5c80_Ref table = texts.m_ptr->field_2e8;
    Unk_67d450(self->field_6c0.m_ptr, const_cast<u64*>(&Unk_1f29290), table.m_ptr);
    Unk_239a418_Ref2<Unk_239a418> words(texts.m_ptr->field_2e0);
    Unk_1315b90(words.Get(), 0, first, 2, 1, 1);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(texts.m_ptr),
                reinterpret_cast<u64>(&Unk_1f29298), 10);
    Unk_1315b90(words.Get(), 0, second, 2, 2, 1);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(texts.m_ptr),
                reinterpret_cast<u64>(&Unk_1f292a0), 10);
}
