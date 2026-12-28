// Scope: common
//
// The list of a battle's two players. Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_abc6a0.h"

struct Unk_fe6640_Self {
    u8 _0[0x80];
    Unk_239a418_Allocator* field_80;
    u8 _88[0x50];
    Unk_239a418_Ref2<Unk_239a418> field_d8;
    Unk_239a418_Ref2<Unk_239a418> field_e0;
    Unk_239a418* field_e8;
    Unk_1311c60* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_fe6640_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe6640_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_fe6640_Self, field_f0, 0xf0);

Unk_abc6a0_EntryRef Unk_1052c50(void* a0, u8 a1);

// 0x7100fe6640
Unk_abc6a0_Result Unk_fe6640(void* a0) {
    Unk_fe6640_Self* self = static_cast<Unk_fe6640_Self*>(a0);
    void* players = Unk_27f0358;
    if (players == nullptr || self->field_d8.Get() == nullptr || self->field_e0.Get() == nullptr)
        return {};
    Unk_abc6a0_Lines lines{Unk_2771620_Allocator<Unk_abe950>(self->field_80)};
    for (u32 i = 0; i < 2; i++) {
        const Unk_abc6a0_EntryRef entry = Unk_1052c50(players, i);
        if (entry.field_0 == nullptr)
            return {};
        const Unk_239a418_Ref<Unk_2432540> player = entry.field_0->field_8;
        if (player.Get() == nullptr)
            return {};
        Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_80, 0x2du));
        Unk_239a418_Ref<Unk_23a0e68> name(Unk_New().Create<Unk_23a0e68>(self->field_80, 4u));
        reinterpret_cast<const Unk_b6f8c0*>(
            Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(player.Get())))
            ->Unk_b6fa70(name.Get());
        Unk_13149a0(self->field_f0, 0, player.Get());
        Unk_1311c60_call(self->field_f0, text.Get(), *self->field_e8);
        Unk_abe950 line;
        line.field_0 = i == 0 ? self->field_d8 : self->field_e0;
        line.field_8 = reinterpret_cast<const Unk_239a418_Ref2<Unk_23a0e68>&>(text);
        line.field_10 = reinterpret_cast<const Unk_239a418_Ref2<Unk_23a0e68>&>(name);
        lines.push_back(line);
    }
    return std::move(lines);
}
