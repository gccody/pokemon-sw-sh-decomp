// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_23f4760;
struct Unk_a99de0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a99de0_Self, field_100, 0x100);
void* Unk_e840a0(Unk_23f4760*, const char*);
struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};
Unk_14e62c0_Cell Unk_14e6540(void*);
u64 Unk_14e6510(void*, void*);
u64 Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
void Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);

static inline void Unk_ShowCells(void* panel, const u64& id, bool on) {
    Unk_14e62c0_Cell first = {};
    Unk_14e62c0_Cell count = {};
    Unk_14e62c0(reinterpret_cast<u64>(panel), id, &first, &count);
    for (s32 j = first.field_4; j < first.field_4 + count.field_4; ++j) {
        for (s32 i = first.field_0; i < first.field_0 + count.field_0; ++i) {
            Unk_14e62c0_Cell cell = {i, j};
            Unk_14e6d90(reinterpret_cast<u64>(panel), cell, on);
        }
    }
}

// 0x7100a99de0
void Unk_a99de0(void* a0, bool a1) {
    Unk_a99de0_Self* self = static_cast<Unk_a99de0_Self*>(a0);
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    void* panel = Unk_e840a0(view, "poke_panel");
    Unk_14e62c0_Cell size = Unk_14e6540(panel);
    for (s32 y = 0; y < size.field_4; ++y) {
        for (s32 x = 0; x < size.field_0; ++x) {
            Unk_14e62c0_Cell at = {x, y};
            u64 id = Unk_14e6510(panel, &at);
            if (id == 0xb51bc500a3e7378b || id == 0x1c25f63e48ab9462 || id == 0xd72151ed210376c0) {
                if (Unk_e83e60(view, id) != 0) {
                    Unk_ShowCells(panel, id, a1);
                }
            }
        }
    }
}
