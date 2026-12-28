// Scope: common
// What a battle's list of the session's two players shows: for each an icon, a text and their name.
// Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_abc6a0.h"

struct Unk_27d1048_Object;
extern Unk_27d1048_Object* Unk_27d1048;

u8 Unk_10617e0(u64 a0);
u32 Unk_10619f0(Unk_27d1048_Object* a0);
Unk_abc6a0_EntryRef Unk_1052c50(void* a0, u8 a1);

struct Unk_abc6a0_Self {
    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68];
    Unk_239a418_Ref2<Unk_239a418> field_78;
    Unk_239a418_Ref2<Unk_239a418> field_80;
    u8 _88[0x28];
    void* field_b0;
    Unk_1311c60* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_abc6a0_Self, field_b8, 0xb8);

// 0x7100abc6a0
Unk_abc6a0_Result Unk_abc6a0(Unk_abc6a0_Self* self) {
    Unk_27d1048_Object* session = Unk_27d1048;
    if (session == nullptr || Unk_10619f0(session) != 2)
        return {};
    void* players = Unk_27f0358;
    if (players == nullptr)
        return {};
    const u8 own = Unk_10617e0(reinterpret_cast<u64>(session));
    Unk_abc6a0_Lines lines{Unk_2771620_Allocator<Unk_abe950>(self->field_8)};
    if (own == 0xfd)
        return {};
    for (u32 i = 0; i < 2; i++) {
        const Unk_abc6a0_EntryRef entry = Unk_1052c50(players, i);
        if (entry.field_0 == nullptr)
            return {};
        const Unk_239a418_Ref<Unk_2432540> player = entry.field_0->field_8;
        if (player.Get() == nullptr)
            return {};
        Unk_239a418_Ref<Unk_23a0e68> name(Unk_New().Create<Unk_23a0e68>(self->field_8, 4u));
        reinterpret_cast<const Unk_b6f8c0*>(
            Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(player.Get())))
            ->Unk_b6fa70(name.Get());
        Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x2du));
        Unk_13149a0(self->field_b8, 0, player.Get());
        Unk_1311c60_call(self->field_b8, text.Get(),
                         *reinterpret_cast<Unk_239a418*>(self->field_b0));
        Unk_abe950 line;
        line.field_0 = own == i ? self->field_78 : self->field_80;
        line.field_8 = reinterpret_cast<const Unk_239a418_Ref2<Unk_23a0e68>&>(text);
        line.field_10 = reinterpret_cast<const Unk_239a418_Ref2<Unk_23a0e68>&>(name);
        lines.push_back(line);
    }
    return std::move(lines);
}
