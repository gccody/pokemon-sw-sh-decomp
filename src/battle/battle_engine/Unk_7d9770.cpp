// Scope: common
// More of the battle client's commands (src/battle/battle_engine/Unk_7cdac0.cpp): the ones that
// show a move being used, and the queue of commands that are done while it's shown. Placeholder
// names: rename once the class is known.
#include "battle/battle_engine/Unk_7dc850.h"

struct Unk_7ca9e0;
struct Unk_7cb3f0;
struct Unk_813b20;
struct Unk_813b30;
struct Unk_813d50;
struct Unk_8151d0_Que;

u32 Unk_7cb420(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* con, u8 pokeId);
bool Unk_7ca9e0_get(const Unk_7ca9e0* self);
bool Unk_7cb3f0_call(const Unk_7cb3f0* self, u32 arg1, u32 arg2);
Unk_7ee6b0* Unk_7ed5e0(Unk_7ecc90_Con* self, u8 position);
u32 Unk_7f8070(u32 value, const Unk_7ee6b0* poke);
bool Unk_780c60(u32 value, u32 flag);
void Unk_817bf0(const Unk_8139c0_Self* self, u8 arg1, u8 arg2, u8 arg3, u8 arg4);
u32 Unk_7df960(void* self, void* args);

// The reader's position, whether it's at the end, the next command and a command that's done.
u32 Unk_813b20_getField4(const Unk_813b20* self);
bool Unk_813b30_check(const Unk_813b30* self);
u16 Unk_813b40(Unk_813b40_Reader* self, void* out, u32 size, void* arg3);
void Unk_813d50_setField4(Unk_813d50* self, u32 position);
void Unk_8167c0(Unk_8151d0_Que* self, u32 position);

static inline bool Unk_7d9770_Waiting(const Unk_7cdac0_Self* self) {
    return self->field_d0 == &Unk_7cdac0_Self::Unk_7d0160;
}

// 0x71007d9770
// NON_MATCHING: the original loads args[4] before the waiting test, this sinks it below.
bool Unk_7d9770(Unk_7cdac0_Self* self, u32* seq, const u32* args) {
    switch (*seq) {
        case 0: {
            const u8 position = args[0];
            const u32 value = args[2];
            const u32 kind = args[3];
            const u32 quiet = args[4];
            if (Unk_7d9770_Waiting(self))
                return true;
            const u32 pokeId = Unk_7cb420(self->field_58, Unk_7cdac0_Con(self), position);
            const u32 result = Unk_7f8070(value, Unk_7ed5e0(Unk_7cdac0_Con(self), pokeId));
            bool shown = true;
            if (quiet == 0 && Unk_7ca9e0_get(reinterpret_cast<const Unk_7ca9e0*>(self->field_58))) {
                shown = false;
                if (static_cast<u8>(kind) != 5) {
                    const bool same = Unk_7cb3f0_call(
                        reinterpret_cast<const Unk_7cb3f0*>(self->field_58), pokeId, kind);
                    if (result == 0 && same)
                        shown = !Unk_780c60(value, 0xf);
                }
            }
            Unk_7cdac0_GetView(self)->vf56(position, value, pokeId, kind, result, shown);
            ++*seq;
            break;
        }
        case 1:
            if (Unk_7cdac0_GetView(self)->vf62())
                return true;
            break;
    }
    return false;
}

void Unk_7df390(Unk_7cdac0_Self* self, Unk_7df390_Queue* queue, const u16* ids, u32 count);

// 0x71007d98f0
bool Unk_7d98f0(Unk_7cdac0_Self* self, u32* seq, const u32* args) {
    if (Unk_7d9770_Waiting(self))
        return true;
    switch (*seq) {
        case 0: {
            switch (Unk_7df960(self, const_cast<u32*>(args))) {
                case 1:
                    *seq = 1;
                    break;
                case 2: {
                    static const u16 ids[] = {0x2, 0x88, 0x89, 0xab, 0x53, 0x52};
                    self->field_1040 = false;
                    self->field_1041 = false;
                    Unk_7df390(self, &self->field_638, ids, 6);
                    *seq = 2;
                    break;
                }
                default: {
                    static const u16 ids[] = {0x53, 0x52};
                    Unk_7cdac0_GetView(self)->vf66(args[2]);
                    self->field_1040 = true;
                    self->field_1041 = false;
                    Unk_7df390(self, &self->field_638, ids, 2);
                    *seq = 2;
                    break;
                }
            }
            break;
        }
        case 1:
            if (Unk_7cdac0_GetView(self)->vf65())
                return true;
            break;
        case 2:
            if (!self->field_1040)
                self->field_1040 = Unk_7cdac0_GetView(self)->vf65();
            if (!self->field_1041) {
                bool done = true;
                for (u32 i = 0; i < self->field_638.field_0; ++i) {
                    Unk_7df390_Queue::Entry& entry = self->field_638.field_8[i];
                    if (entry.field_58)
                        continue;
                    u32* kept = nullptr;
                    if (entry.field_5c.field_40 != 0) {
                        kept = self->field_508;
                        self->field_508 = entry.field_5c.field_0;
                    }
                    entry.field_58 = (self->*entry.field_0)(&entry.field_54, entry.field_14);
                    if (entry.field_5c.field_40 != 0)
                        self->field_508 = kept;
                    done &= entry.field_58;
                }
                self->field_1041 = done;
            }
            if (self->field_1040 && self->field_1041)
                return true;
            break;
    }
    return false;
}

// 0x71007d9ca0
bool Unk_7d9ca0(Unk_7cdac0_Self* self, u32* seq, const u32* args) {
    switch (*seq) {
        case 0: {
            const u16 count = args[0];
            const u32 arg1 = args[1];
            const u32 arg2 = args[2];
            u8 kinds[8];
            u32 values[6];
            for (u32 i = 0; i < count; ++i) {
                kinds[i] = self->Unk_Arg(i * 2);
                values[i] = self->Unk_Arg(i * 2 + 1);
            }
            Unk_7cdac0_GetView(self)->vf69(count, arg1, kinds, values, arg2);
            ++*seq;
            break;
        }
        case 1:
            if (Unk_7cdac0_GetView(self)->vf70())
                return true;
            break;
    }
    return false;
}

// The messages of a weather that begins and ends.
struct Unk_1f0eed0_Entry {
    u32 field_0;
    s32 field_4;
    s32 field_8;
};
static const Unk_1f0eed0_Entry Unk_1f0eed0[8] = {
    {0, 0x62, -1},    {1, 0x62, 0x1f7}, {2, 0x63, 0x1f8}, {3, 0x65, 0x1fa},
    {4, 0x64, 0x1f9}, {5, 0x11d, -1},   {6, 0x11f, -1},   {7, 0x121, -1},
};

enum class Unk_7da7e0_Kind : u8 { Count = 8 };
enum class Unk_7da7e0_Change : u8 { Begins, Ends };

// 0x71007da7e0
bool Unk_7da7e0(Unk_7cdac0_Self* self, u32* seq, const u32* args) {
    const u8 kind = args[0];
    const u32 change = args[4];
    switch (*seq) {
        case 0: {
            const u32 arg3 = args[3];
            const u32 arg2 = args[2];
            const u32 arg1 = args[1];
            const Unk_7da7e0_Change what = static_cast<Unk_7da7e0_Change>(change);
            Unk_817bf0(Unk_7cdac0_Server(self), kind, arg1, arg2, arg3);
            if (what == Unk_7da7e0_Change::Ends) {
                *seq = 2;
                break;
            }
            if (kind < 8)
                Unk_7cdac0_GetView(self)->vf178(kind);
            ++*seq;
            break;
        }
        case 1:
            if (Unk_7cdac0_GetView(self)->vf179())
                ++*seq;
            break;
        case 2: {
            const bool waiting = Unk_7d9770_Waiting(self);
            if (!(static_cast<Unk_7da7e0_Kind>(kind) < Unk_7da7e0_Kind::Count & !waiting))
                return true;
            const Unk_1f0eed0_Entry& entry = Unk_1f0eed0[kind];
            const s32 id = static_cast<Unk_7da7e0_Change>(change) != Unk_7da7e0_Change::Ends
                               ? entry.field_4
                               : entry.field_8;
            if (id < 0)
                return true;
            Unk_7cdac0_GetView(self)->vf58(id, nullptr);
            ++*seq;
            break;
        }
        case 3:
            if (Unk_7cdac0_GetView(self)->vf61())
                return true;
            break;
    }
    return false;
}
