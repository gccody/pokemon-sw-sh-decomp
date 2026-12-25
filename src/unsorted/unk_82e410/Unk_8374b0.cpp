// Scope: common
// What a record of 0x71008383b0's (Unk_838300.cpp) says: its message, and who
// and what it's about if that's one battler or one id.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_803d40;
struct Unk_803d50;
struct Unk_803db0;
struct Unk_803dc0;
struct Unk_803c60;
u16 Unk_803d40_getField0(const Unk_803d40* self);
u32 Unk_803d50_get(const Unk_803d50* self);
u32 Unk_803db0_get(const Unk_803db0* self);
u8* Unk_803dc0_getField4Ptr(Unk_803dc0* self);
u16 Unk_8384f0(const Unk_8383b0_Record* self, u8 index);
u8 Unk_8385e0(const Unk_8383b0_Record* self, u8 index);
void Unk_838300(void* self, Unk_803c70* out, const Unk_8383b0_Record* record);

struct Unk_8374b0_Self {
    void* field_0;
    u16 field_8;
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_8374b0_Self, field_a, 0xa);
struct Unk_8374b0_Tag {
    void* field_0;
};

// 0x71008374b0
// Shows the record's message, with as many values as it has.
void Unk_8374b0(u64 a0, void* a1) {
    const Unk_8374b0_Self* self = reinterpret_cast<const Unk_8374b0_Self*>(a0);
    Unk_23acc98_Message message;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&message));
    Unk_8374b0_Tag tag;
    Unk_838300(&tag, reinterpret_cast<Unk_803c70*>(&message),
               static_cast<const Unk_8383b0_Record*>(a1));
    u16 id = Unk_803d40_getField0(reinterpret_cast<const Unk_803d40*>(&message));
    const u32* args = reinterpret_cast<const u32*>(
        Unk_803dc0_getField4Ptr(reinterpret_cast<Unk_803dc0*>(&message)));
    u16 n = Unk_803db0_get(reinterpret_cast<const Unk_803db0*>(&message));
    if (Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(&message)) == 1) {
        switch (n) {
            case 0:
                Unk_816680(self->field_0, self->field_a, 0xb9, id, 0xffff0000);
                break;
            case 1:
                Unk_816680(self->field_0, self->field_a, 0xb9, id, args[0], args[1], 0xffff0000);
                break;
            case 2:
                Unk_816680(self->field_0, self->field_a, 0xb9, id, args[0], args[1], args[2],
                           0xffff0000);
                break;
            case 3:
                Unk_816680(self->field_0, self->field_a, 0xb9, id, args[0], args[1], args[2],
                           args[3], 0xffff0000);
                break;
            case 4:
                Unk_816680(self->field_0, self->field_a, 0xb9, id, args[0], args[1], args[2],
                           args[3], args[4], 0xffff0000);
                break;
        }
    } else if (Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(&message)) == 2) {
        switch (n) {
            case 0:
                Unk_816680(self->field_0, self->field_a, 0xba, id, 0xffff0000);
                break;
            case 1:
                Unk_816680(self->field_0, self->field_a, 0xba, id, args[0], args[1], 0xffff0000);
                break;
            case 2:
                Unk_816680(self->field_0, self->field_a, 0xba, id, args[0], args[1], args[2],
                           0xffff0000);
                break;
            case 3:
                Unk_816680(self->field_0, self->field_a, 0xba, id, args[0], args[1], args[2],
                           args[3], 0xffff0000);
                break;
            case 4:
                Unk_816680(self->field_0, self->field_a, 0xba, id, args[0], args[1], args[2],
                           args[3], args[4], 0xffff0000);
                break;
        }
    }
}

// 0x7100837930
// How many battlers the record has an id for, how many different ids those are,
// and the one battler or id if there's just one.
void Unk_837930(u8* pokes, u8* kinds, u8* pokeId, u16* stat, const Unk_8383b0_Record* record) {
    *pokes = 0;
    *kinds = 0;
    *pokeId = 0x1f;
    *stat = 0xea;
    u16 last = 0xea;
    u8 place = 5;
    u8 count = 0;
    for (u8 i = 0; i < 5; ++i) {
        if (Unk_8384f0(record, i) != 0xea) {
            last = Unk_8384f0(record, i);
            place = i;
            ++count;
        }
    }
    u16 list[5];
    u8 found = 0;
    for (u8 i = 0; i < 5; ++i) {
        u16 id = Unk_8384f0(record, i);
        if (id == 0xea)
            continue;
        bool any = false;
        for (u8 j = 0; j < found; ++j)
            any |= list[j] == id;
        if (!any) {
            list[found] = id;
            ++found;
        }
    }
    *pokes = count;
    *kinds = found;
    if (found == 1)
        *stat = last;
    if (count == 1)
        *pokeId = Unk_8385e0(record, place);
}
