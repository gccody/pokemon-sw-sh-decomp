// Scope: common
// Finds the paths from a source to the listener by way of planes, and hands
// them on. Placeholder names.
#include "Unk_3f1060.h"

struct Unk_3f2cd0_Paths;
struct Unk_3f2cd0_Results;
void Unk_3f1780(void* self, void* from, void* to);
void Unk_3f1e90(Unk_3f1060* self, const Unk_3f1060_Point* to, const Unk_3f1060_Point* from,
                const Unk_3f1060_Point* point, const Unk_3eb700_Plane* plane, u32 depth);
void Unk_3f2cd0(Unk_3f2cd0_Paths* paths, Unk_3f2cd0_Results* results);
void Unk_3f33a0(void* self);
void* Unk_3f4900(void* self, u32 id);

struct Unk_3e63f0_Position {
    Unk_3e63f0_Position(const Unk_3e63f0_Position& other)
        : field_0(other.field_0), field_4(other.field_4), field_8(other.field_8) {}

    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_3e63f0_Source {
    u8 _0[0x70];
    Unk_3f1060_Paths field_70;
    u8 _80[0x10];
    u32 field_90;
    f32 field_94;
    u8 _98[4];
    u32 field_9c;
    u32 field_a0;
    u8 _a4[0x24];
    Unk_3e63f0_Position field_c8;
};
PKMN_OFFSET_ASSERT(Unk_3e63f0_Source, field_c8, 0xc8);
struct Unk_3e63f0_Listener {
    u8 _0[0x80];
    Unk_3e63f0_Position field_80;
};
struct Unk_3e63f0_Self {
    u8 _0[0x60];
    Unk_3f1060_Tree field_60;
};

static inline void Unk_SetPoint(Unk_3f1060_Point& point, const Unk_3e63f0_Position& position) {
    float32x4_t parts = vdupq_n_f32(1.0f);
    parts = vsetq_lane_f32(position.field_0, parts, 0);
    parts = vsetq_lane_f32(position.field_4, parts, 1);
    parts = vsetq_lane_f32(position.field_8, parts, 2);
    point.field_0 = parts;
}

// NON_MATCHING: in the loop that clears the images, the addresses of the two
// arrays are in each other's registers.
// 0x71003e63f0
void Unk_3e63f0(Unk_3e63f0_Self* self, Unk_3e63f0_Source* source, Unk_3e63f0_Listener* listener) {
    Unk_3f1060_Paths& paths = source->field_70;
    if (source->field_90 != 0) {
        Unk_3f1060_Point from;
        Unk_3f1060_Point to;
        Unk_3f1060 search(source->field_9c, &self->field_60, &paths, source->field_94,
                          source->field_a0);
        Unk_3e63f0_Position position = source->field_c8;
        Unk_3f1780(&search, &position, &listener->field_80);
        Unk_SetPoint(from, position);
        Unk_SetPoint(to, listener->field_80);
        u32 most = search.field_88;
        search.field_20.Clear();
        search.field_20.field_4 = most;
        Unk_3f1e90(&search, &from, &to, &from, nullptr, 0);
    }
    if (paths.Length() != 0) {
        void* results = Unk_3f4900(source, source->field_90);
        if (results != nullptr)
            Unk_3f2cd0(reinterpret_cast<Unk_3f2cd0_Paths*>(&paths),
                       static_cast<Unk_3f2cd0_Results*>(results));
    }
    Unk_3f33a0(source);
}
