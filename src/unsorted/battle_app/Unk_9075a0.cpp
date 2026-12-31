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
    u8 field_fc;  // the other way round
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

// The pokemon a mark shows: with three of them, the last marks have none (6).
inline u8 Unk_9075a0_At(const Unk_9075a0_Self* self, u8 back, u32 i) {
    if (self->field_181)
        return i < 3 ? (!back ? i : 2 - i) : 6;
    return !back ? i : 5 - i;
}

// 0x71009075a0
void Unk_9075a0(Unk_9075a0_Self* self, Unk_7fc430_Party* party) {
    if (!self->field_180)
        return;

    const u8 back = self->field_fc;
    Unk_9075a0_Mark marks[] = {
        {self->field_108[0], Unk_7fc450(party, Unk_9075a0_At(self, back, 0)), self->field_150[0]},
        {self->field_108[1], Unk_7fc450(party, Unk_9075a0_At(self, back, 1)), self->field_150[1]},
        {self->field_108[2], Unk_7fc450(party, Unk_9075a0_At(self, back, 2)), self->field_150[2]},
        {self->field_108[3], Unk_7fc450(party, Unk_9075a0_At(self, back, 3)), self->field_150[3]},
        {self->field_108[4], Unk_7fc450(party, Unk_9075a0_At(self, back, 4)), self->field_150[4]},
        {self->field_108[5], Unk_7fc450(party, Unk_9075a0_At(self, back, 5)), self->field_150[5]},
    };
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
