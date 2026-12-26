// Scope: common
//
// Sets the marks of a trainer's six pokemon in a view of the battle's app.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_7fc430_Party;
struct Unk_7ee6b0;
class Unk_23f4760;
void* Unk_7fc450(Unk_7fc430_Party*, u8);
u32 Unk_7ef6a0(const Unk_7ee6b0* member);
bool Unk_7ef2b0_call(void* member);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);
void Unk_e83c60(u64 parts, void* key);

struct Unk_9075a0_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_9075a0_Self {
    u8 _0[0x10];
    Unk_23f4760* field_10;
    u8 _18[0xfc - 0x18];
    bool field_fc;  // the other way round
    void* field_100;
    Unk_9075a0_Pane* field_108[6];
    u8 _138[0x150 - 0x138];
    u64 field_150[6];
    bool field_180;
    bool field_181;  // three pokemon only
};
PKMN_OFFSET_ASSERT(Unk_9075a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_9075a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9075a0_Self, field_181, 0x181);

struct Unk_9075a0_Mark {
    Unk_9075a0_Pane* field_0;
    void* field_8;
    u64 field_10;
};

inline f32 Unk_9075a0_Frame(void* member) {
    if (Unk_7ef2b0_call(member))
        return 2.0f;
    return Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(member)) != 0 ? 1.0f : 0.0f;
}

// 0x71009075a0
// NON_MATCHING: the first mark is kept in registers where the original reads it again from the
// stack, and the choices of the order are made in another order.
void Unk_9075a0(void* a0, void* a1) {
    Unk_9075a0_Self* self = static_cast<Unk_9075a0_Self*>(a0);
    Unk_7fc430_Party* party = static_cast<Unk_7fc430_Party*>(a1);
    if (!self->field_180)
        return;
    const bool back = self->field_fc;
    const u8 six[6] = {static_cast<u8>(!back ? 0 : 5), static_cast<u8>(!back ? 1 : 4),
                       static_cast<u8>(!back ? 2 : 3), static_cast<u8>(!back ? 3 : 2),
                       static_cast<u8>(!back ? 4 : 1), static_cast<u8>(!back ? 5 : 0)};
    const u8 three[3] = {static_cast<u8>(!back ? 0 : 2), static_cast<u8>(1),
                         static_cast<u8>(!back ? 2 : 0)};
    Unk_9075a0_Mark marks[6];
    for (u32 i = 0; i < 6; ++i) {
        marks[i].field_0 = self->field_108[i];
        marks[i].field_8 =
            Unk_7fc450(party, self->field_181 ? (i < 3 ? static_cast<u8>(three[i]) : 6)
                                              : static_cast<u8>(six[i]));
        marks[i].field_10 = self->field_150[i];
    }
    for (Unk_9075a0_Mark& mark : marks) {
        if (mark.field_8 != nullptr) {
            mark.field_0->field_58_0 = true;
            Unk_e83930(self->field_10, mark.field_10, Unk_9075a0_Frame(mark.field_8));
        } else {
            mark.field_0->field_58_0 = false;
        }
        if (self->field_100 != nullptr)
            Unk_e83c60(reinterpret_cast<u64>(self->field_10), self->field_100);
    }
}
