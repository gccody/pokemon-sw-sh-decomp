// Scope: common
// A gauge of the battle's layouts: takes its pane's width and makes its
// animation the first time. Placeholder names: rename once the classes are
// known.
#include <algorithm>
#include <cstring>
#include <utility>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"

struct Unk_14aaec0_Parts;
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
Unk_239a418_Allocator* Unk_e7f7f0(void* self);
Unk_239a418* Unk_8f3260(void* maker, void* allocator);
void Unk_14d74f0(void* animation, void* params);
// Moves a gauge from a value to another, in so many frames.
Unk_239a418_Ref<Unk_239a418> Unk_14d7b20(void* gauge,
                                         void* pane,
                                         u32 from,
                                         u32 max,
                                         u32 to,
                                         u32 frames);

struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418> object, u32 arg2);
};

// What a gauge's frames are worked out from.
struct Unk_8f3610_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_14, 0x14);
f32 Unk_8f3610(void* self);

// What an animation is made from.
struct Unk_14d74f0_Params {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u64 field_18[4] = {};
    u64 field_38 = 0;
    u64 field_40[7] = {};
};
PKMN_OFFSET_ASSERT(Unk_14d74f0_Params, field_38, 0x38);

struct Unk_8f2a30_Pane {
    u8 _0[0x50];
    f32 field_50;
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_8f2a30_Pane, field_50, 0x50);

struct Unk_8f2a30_Layout {
    u8 _0[0x1b0];
    Unk_239a418* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8f2a30_Layout, field_1b0, 0x1b0);

struct Unk_8f2a30_Self {
    u8 _0[0x10];
    Unk_8f2a30_Layout* field_10;
    u8 _18[0x158 - 0x18];
    void* field_158;
    u8 _160[0x1d0 - 0x160];
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    f32 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_8f2a30_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_8f2a30_Self, field_1d0, 0x1d0);

static inline Unk_239a418* Unk_8f2a30_Make(Unk_239a418_Allocator* allocator) {
    Unk_New maker;
    return Unk_8f3260(&maker, allocator);
}

static inline Unk_8f2a30_Pane* Unk_8f2a30_Find(Unk_8f2a30_Layout* layout, const u64& key) {
    return static_cast<Unk_8f2a30_Pane*>(
        Unk_14aad40(reinterpret_cast<Unk_14aaec0_Parts*>(layout->field_1b0), key));
}

// 0x71008f2a30
void Unk_8f2a30(Unk_8f2a30_Self* self, const Unk_12b1550_Parts& parts) {
    if (self->field_1d0.m_ptr != nullptr)
        return;
    self->field_1d0 = Unk_239a418_Ref<Unk_239a418>(Unk_8f2a30_Make(Unk_e7f7f0(self)));
    if (strlen(parts.field_0.field_0) == 0)
        return;
    Unk_8f2a30_Layout* layout = self->field_10;
    Unk_8f2a30_Pane* pane = Unk_8f2a30_Find(layout, parts.Pane("P_body_01"));
    if (pane != nullptr)
        self->field_1d8 = pane->field_50 < pane->field_54 ? pane->field_54 : pane->field_50;
    Unk_14d74f0_Params params;
    params.field_8 = Unk_239a418_Ref<Unk_239a418>(layout->field_1b0);
    params.field_38 = parts.Anime("gauge_scale_01");
    Unk_14d74f0(self->field_1d0.m_ptr, &params);
}

// 0x71008f2cf0
void Unk_8f2cf0(Unk_8f2a30_Self* self,
                Unk_23c4ef0_List* list,
                void* pane,
                u32 from,
                u32 to,
                u32 max,
                s32 frames) {
    s32 first = to >= from ? frames : 1;
    if (!(frames < 2 || to >= from))
        first = std::min(frames, 10);
    list->Unk_142a660(std::move(Unk_14d7b20(self->field_158, pane, from, max, to, first)), 0x400);
    Unk_8f3610_Self rate = {
        std::max(self->field_1d8, 1.0f), 0.0f, f32(max), f32(from), f32(to), 0.75f,
    };
    s32 second = frames < 2 ? 1 : static_cast<s32>(std::min(Unk_8f3610(&rate), 60.0f));
    list->Unk_142a660(std::move(Unk_14d7b20(self->field_1d0.m_ptr, pane, from, max, to, second)),
                      0x400);
}
