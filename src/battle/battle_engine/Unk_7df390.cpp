// Scope: common
// The battle client's queue of commands (Unk_7dc850.h's Unk_7df390_Queue): it takes those of some
// kinds out of what the server sent, to run them together (0x71007d98f0).
// Placeholder names: rename once the classes are known.
#include "battle/battle_engine/Unk_7dc850.h"

struct Unk_8151d0_Que;
struct Unk_813b20;
struct Unk_813b30;
struct Unk_813d50;
u32 Unk_813b20_getField4(const Unk_813b20* self);
bool Unk_813b30_check(const Unk_813b30* self);
u32 Unk_813b40(Unk_813b40_Reader* self, void* args, u32 count, void* arg3);
void Unk_813d50_setField4(Unk_813d50* self, u32 value);
void Unk_8167c0(Unk_8151d0_Que* self, u32 at);

// A command's id and what runs it.
struct Unk_23aafd8_Row {
    u16 field_0;
    bool (Unk_7cdac0_Self::*field_8)(u32* seq, const u32* args);
};
extern const Unk_23aafd8_Row Unk_23aafd8[0xbe] __attribute__((visibility("hidden")));

static inline bool (Unk_7cdac0_Self::* Unk_7df390_Find(u16 command))(u32*, const u32*) {
    for (u32 i = 0; i < 0xbe; ++i) {
        if (Unk_23aafd8[i].field_0 == command)
            return Unk_23aafd8[i].field_8;
    }
    return nullptr;
}

static inline bool Unk_7df390_Has(const u16* ids, u32 count, u16 command) {
    for (u32 i = 0; i < count; ++i) {
        if (ids[i] == command)
            return true;
    }
    return false;
}

static inline u32 Unk_7df390_At(const Unk_7cdac0_Self* self) {
    return Unk_813b20_getField4(reinterpret_cast<const Unk_813b20*>(self->field_210));
}

static inline bool Unk_7df390_AtEnd(const Unk_7cdac0_Self* self) {
    return Unk_813b30_check(reinterpret_cast<const Unk_813b30*>(self->field_210));
}

static inline void Unk_7df390_Remove(const Unk_7cdac0_Self* self, u32 at) {
    Unk_8167c0(reinterpret_cast<Unk_8151d0_Que*>(self->field_210), at);
}

// Reads the commands up to the next one that takes no arguments for another; false at the end.
static inline bool Unk_7df390_Read(Unk_7cdac0_Self* self,
                                   Unk_7df390_Queue::Entry* entry,
                                   u32* before,
                                   u32* at,
                                   u16* command) {
    *at = 0xffffffff;
    while (true) {
        *before = *at;
        *at = Unk_7df390_At(self);
        *command = Unk_813b40(self->field_210, entry->field_14, 0x10, nullptr);
        if (*before == 0xffffffff)
            entry->field_5c.Clear();
        if (*command != 0xbf)
            break;
        entry->field_5c.Set(entry->field_14);
        if (Unk_7df390_AtEnd(self))
            return false;
    }
    if (*command == 0x86 || *command == 0xbd)
        return false;
    if (*command == 0xc0) {
        Unk_7df390_Remove(self, *at);
        return false;
    }
    return true;
}

// 0x71007df390
// NON_MATCHING: the loop's bound is tested as `cmp #0xf; b.ls` there, and the counter goes up last.
void Unk_7df390(Unk_7cdac0_Self* self, Unk_7df390_Queue* queue, const u16* ids, u32 count) {
    const u32 begin = Unk_7df390_At(self);
    u32 number = 0;
    while (number < 0x10) {
        if (Unk_7df390_AtEnd(self))
            break;
        Unk_7df390_Queue::Entry& entry = queue->field_8[number];
        u32 before;
        u32 at;
        u16 command;
        if (!Unk_7df390_Read(self, &entry, &before, &at, &command))
            break;
        if (Unk_7df390_Has(ids, count, command)) {
            if (before != 0xffffffff)
                Unk_7df390_Remove(self, before);
            Unk_7df390_Remove(self, at);
            entry.field_0 = Unk_7df390_Find(command);
            entry.field_10 = command;
            entry.field_58 = false;
            entry.field_54 = 0;
            ++number;
        }
    }
    queue->field_0 = number;
    Unk_813d50_setField4(reinterpret_cast<Unk_813d50*>(self->field_210), begin);
}
