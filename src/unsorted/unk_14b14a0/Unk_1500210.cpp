// Scope: common
//
// The entries of a row are placed from its right end to the left, each as wide as it is.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

class Unk_239a418;

class Unk_1500210_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const u64& name, const float32x4_t& place);
    virtual float32x4_t vf6(const u64& name);
    virtual void vf7();
    virtual void vf8();
    virtual float32x4_t vf9(const u64& name);
};

struct Unk_1500210_Entry {
    u8 _0[0x88];
    u64 field_88;  // its pane's name
    u8 _90[0x8];
    Unk_1500210_Layout* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1500210_Entry, field_98, 0x98);

// The entries' grid.
struct Unk_1500210_Grid {
    u8 _0[0xc];
    s32 field_c;
    s32 field_10;
    u8 _14[0x8];
    u32 field_1c;

    u32 Index(s32 i) const { return field_1c != 0 ? field_10 * i : i; }
};
PKMN_OFFSET_ASSERT(Unk_1500210_Grid, field_1c, 0x1c);

struct Unk_1500210_Self {
    u8 _0[0x98];
    Unk_1500210_Layout* field_98;
    u8 _a0[0x368];
    Unk_1500210_Grid* field_408;
    u8 _410[0x50];
    u64 field_460;  // the row's pane
};
PKMN_OFFSET_ASSERT(Unk_1500210_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_1500210_Self, field_460, 0x460);

struct Unk_1500210_Query {
    Unk_1500210_Entry** field_0;
    u64 field_8;
};

u64 Unk_14f4510(void* grid, u32 index);
void Unk_1500790(Unk_239a418* self, void* query, bool);
float32x4_t Unk_14ff630(void* entry);

inline Unk_1500210_Entry* Unk_Find(Unk_1500210_Self* self, u64 name) {
    Unk_1500210_Entry* entry = nullptr;
    Unk_1500210_Query query{&entry, name};
    Unk_1500790(reinterpret_cast<Unk_239a418*>(self), &query, false);
    return entry;
}

// 0x7101500210
void Unk_1500210(void* a0) {
    Unk_1500210_Self* self = static_cast<Unk_1500210_Self*>(a0);
    Unk_1500210_Grid* grid = self->field_408;
    s32 count = grid->field_c;
    float32x4_t place = self->field_98->vf6(self->field_460);
    float32x4_t size = self->field_98->vf9(self->field_460);
    f32 right = place[0] + size[0] * 0.5f;
    for (s32 i = count - 1; i >= 0; i--) {
        u64 name = Unk_14f4510(grid, grid->Index(i));
        if (name == 0)
            continue;
        Unk_1500210_Entry* entry = Unk_Find(self, name);
        float32x4_t width = Unk_14ff630(entry);
        float32x4_t at = entry->field_98->vf6(entry->field_88);
        at[0] = right + width[0] * -0.5f;
        entry->field_98->vf5(entry->field_88, at);
        right = right - width[0];
    }
}
