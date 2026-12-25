// Scope: common
// Two draws of a list: each takes a place's two rows from the shape, scales them and adds the place to
// the list that is drawn. Placeholder names.
#include <arm_neon.h>
#include <types.h>

struct Unk_17d6a00_Place {
    float32x4_t field_0[2];
    u8 _20[0x48];
    Unk_17d6a00_Place* field_68;  // next
    u32 field_70;
    u32 field_74;

    // The first three numbers of both rows.
    void Unk_Scale(f32 scale) {
        for (s32 i = 0; i < 2; i++)
            for (s32 j = 0; j < 3; j++)
                field_0[i][j] *= scale;
    }
};
PKMN_OFFSET_ASSERT(Unk_17d6a00_Place, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17d6a00_Place, field_74, 0x74);

struct Unk_17d6a00_Settings {
    u8 _0[0x360];
    f32 field_360;  // scale
};
PKMN_OFFSET_ASSERT(Unk_17d6a00_Settings, field_360, 0x360);
struct Unk_17d6a00_View {
    u8 _0[0x18];
    Unk_17d6a00_Settings* field_18;
};
struct Unk_17d6a00_State {
    u8 _0[0x752];
    u8 field_752;  // nothing is drawn
};
PKMN_OFFSET_ASSERT(Unk_17d6a00_State, field_752, 0x752);
struct Unk_17d6a00_List {
    u8 _0[0x18];
    Unk_17d6a00_Place* field_18;  // first

    // The last place, null in an empty list.
    Unk_17d6a00_Place* Unk_Last() const {
        Unk_17d6a00_Place* last = field_18;
        if (last != nullptr) {
            while (last->field_68 != nullptr)
                last = last->field_68;
        }
        return last;
    }
};
struct Unk_17d6a00_Scene {
    u8 _0[0x98];
    u64 field_98;
    Unk_17d6a00_State* field_a0;
    u8 _a8[0x148];
    float32x4_t* field_1f0;
    u8 _1f8[0x40];
    Unk_17d6a00_View* field_238;
    u8 _240[0x1d8];
    Unk_17d6a00_List* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d6a00_Scene, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17d6a00_Scene, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_17d6a00_Scene, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d6a00_Scene, field_418, 0x418);
struct Unk_17d6a00_Self {
    u64 _0;
    Unk_17d6a00_Place* field_8;
    Unk_17d6a00_Scene* field_10;
    f32 field_18;
    f32 field_1c;
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d6a00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d6a00_Self, field_20, 0x20);

void Unk_17cf7b0(u64 a0, float32x4_t* row, Unk_17d6a00_View* view, const float32x4_t* shape, f32 a4, f32 a5);
void Unk_17cffe0(u64 a0, float32x4_t* row, Unk_17d6a00_View* view, const float32x4_t* shape, f32 a4, f32 a5);

// 0x71017d6a00
bool Unk_17d6a00(void* a0) {
    Unk_17d6a00_Self* self = static_cast<Unk_17d6a00_Self*>(a0);
    if (self->field_10->field_a0->field_752 != 0)
        return false;
    Unk_17d6a00_Place* place = self->field_8;
    if (place != nullptr) {
        float32x4_t shape = self->field_10->field_1f0[self->field_20];
        Unk_17cf7b0(self->field_10->field_98, &place->field_0[0], self->field_10->field_238, &shape, self->field_1c,
                    self->field_18);
        Unk_17cffe0(self->field_10->field_98, &place->field_0[1], self->field_10->field_238, &shape, self->field_1c,
                    self->field_18);
        place->Unk_Scale(self->field_10->field_238->field_18->field_360);
        Unk_17d6a00_List* list = self->field_10->field_418;
        Unk_17d6a00_Place* last = list->Unk_Last();
        if (last != nullptr) {
            last->field_68 = place;
            return true;
        }
        list->field_18 = place;
    }
    return true;
}

// 0x71017d9cf0
bool Unk_17d9cf0(void* a0) {
    Unk_17d6a00_Self* self = static_cast<Unk_17d6a00_Self*>(a0);
    if (self->field_10->field_a0->field_752 != 0)
        return false;
    Unk_17d6a00_Place* place = self->field_8;
    if (place != nullptr) {
        place->field_74 = place->field_70;
        float32x4_t shape = self->field_10->field_1f0[self->field_20];
        Unk_17cf7b0(self->field_10->field_98, &place->field_0[0], self->field_10->field_238, &shape, self->field_1c,
                    self->field_18);
        Unk_17cffe0(self->field_10->field_98, &place->field_0[1], self->field_10->field_238, &shape, self->field_1c,
                    self->field_18);
        place->Unk_Scale(self->field_10->field_238->field_18->field_360);
        Unk_17d6a00_List* list = self->field_10->field_418;
        Unk_17d6a00_Place* last = list->Unk_Last();
        if (last != nullptr) {
            last->field_68 = place;
            return false;
        }
        list->field_18 = place;
    }
    return false;
}
