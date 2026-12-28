// Scope: common
//
// What the player calls their Boxes and battle teams, back to what the game calls them, and the
// teams emptied (0x7101352380). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

// A text object of `size` characters at most (0x710067b990).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 size);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// A message file's lines (constructed by 0x710067cbd0).
class Unk_23a0ed0 : public Unk_239a418 {
public:
    explicit Unk_23a0ed0(void* data);

    u8 _60[0x160];
    alignas(16) u8 field_1c0[0x10];
};
PKMN_SIZE_ASSERT(Unk_23a0ed0, 0x1d0);

struct Unk_23a0e68;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67c120(u64 dst, u64 src, u32 size);
struct Unk_239a418;
u16 Unk_67d080(Unk_23a0ed0* messages, u32 id, Unk_239a418* string);
// The path of a message file in a language (10: this game's own).
Unk_23f4660_Name Unk_130b6b0(void* name, u32 language);

// Where a team's Pokemon are: none.
struct Unk_1352380_Team {
    void Unk_Clear() {
        for (s16& member : field_0)
            member = -1;
    }
    s16 field_0[6];
};

struct Unk_1352380_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    u16 field_60[32][17];
    u16 field_4a0[6][11];
    Unk_1352380_Team field_524[6];
    u8 _56c[0x4];
    bool field_570[32];
};
PKMN_OFFSET_ASSERT(Unk_1352380_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_1352380_Self, field_524, 0x524);
PKMN_OFFSET_ASSERT(Unk_1352380_Self, field_570, 0x570);

// A message's text.
inline u64 Unk_TextOf(const Unk_239a418_Ref2<Unk_23a0ed0>& messages,
                      u32 id,
                      const Unk_239a418_Ref2<Unk_23a0e68>& text) {
    Unk_67d080(messages.m_ptr, id, reinterpret_cast<Unk_239a418*>(text.m_ptr));
    return Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text.m_ptr));
}

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<void*>(static_cast<const void*>(&object));
}

// 0x7101352380
void Unk_1352380(Unk_1352380_Self* self) {
    Unk_239a418_Allocator* heap = self->field_8;
    const Unk_239a418_Ref2<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(heap, 17));
    Unk_236d618 file;
    Unk_5dd790_Load(file, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/boxname.dat")), 10),
                    heap);
    const Unk_239a418_Ref2<Unk_23a0ed0> messages(
        Unk_New().Create<Unk_23a0ed0>(heap, const_cast<void*>(Unk_5dd790_FileOf(file)->field_190)));
    for (u32 i = 0; i < 32; ++i) {
        const u64 name = Unk_TextOf(messages, i, text);
        Unk_67c120(reinterpret_cast<u64>(self->field_60[i]), name, 17);
        self->field_570[i] = false;
    }
    for (u32 i = 0; i < 6; ++i) {
        Unk_1352380_Team& team = self->field_524[i];
        const u64 name = Unk_TextOf(messages, 32 + i, text);
        Unk_67c120(reinterpret_cast<u64>(self->field_4a0[i]), name, 11);
        team.Unk_Clear();
    }
    Unk_5dd790_Drop(file);
}
