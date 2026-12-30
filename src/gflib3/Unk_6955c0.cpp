// Scope: common
// Copies a color and a depth target to the two textures an object keeps, if any of its rows has a
// use for them. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_609a90.h"

// What a texture is bound with: made for a color, or a depth.
void Unk_682dd0(void* self);
struct alignas(16) Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
Unk_6829a0_Return Unk_6829a0(u64 object);
Unk_6829a0_Return Unk_5f32b0(u64 object);
const u64* Unk_5fd000(u64 self);

// A row: what the copies of the color and the depth are bound with, then two tables of masks: who
// reads the one and the other.
struct Unk_6955c0_Row {
    u8 _0[0x7a8];
    u64 field_7a8;
    u64 field_7b0;
    u32 field_7b8[0x40];
    u32 field_8b8[0x40];
    u8 _9b8[0x9e8 - 0x9b8];
};
PKMN_SIZE_ASSERT(Unk_6955c0_Row, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_6955c0_Row, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_6955c0_Row, field_8b8, 0x8b8);
struct Unk_6955c0_Rows {
    bool HasFirst(s32 column, u32 mask) const {
        for (s32 i = 0; i < field_8; ++i) {
            if (field_10[i].field_7b8[column] & mask)
                return true;
        }
        return false;
    }
    bool HasSecond(s32 column, u32 mask) const {
        for (s32 i = 0; i < field_8; ++i) {
            if (field_10[i].field_8b8[column] & mask)
                return true;
        }
        return false;
    }
    void SetFirst(s32 row, u64 value) {
        if (row < field_8)
            field_10[row].field_7a8 = value;
    }
    void SetSecond(s32 row, u64 value) {
        if (row < field_8)
            field_10[row].field_7b0 = value;
    }

    u8 _0[8];
    s32 field_8;
    Unk_6955c0_Row* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6955c0_Rows, field_10, 0x10);

class Unk_6955c0_Texture : public Unk_239a418 {
public:
    virtual void* vf6();
};
struct Unk_6955c0_Self {
    u8 _0[0x78];
    Unk_6955c0_Rows* field_78;
    u8 _80[0x18];
    Unk_239a418* field_98;
    Unk_239a418* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_6955c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6955c0_Self, field_98, 0x98);
struct Unk_6955c0_Drawer {
    u8 _0[0x60];
    Unk_5efcd0_CommandList* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6955c0_Drawer, field_60, 0x60);
struct Unk_6955c0_Settings {
    u8 _0[0x168];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_6955c0_Settings, field_168, 0x168);

inline u64 Unk_6955c0_View(const Unk_6829a0_Return& binding) {
    return *Unk_5fd000(reinterpret_cast<u64>(&binding));
}
// The target of the graphics system, whose size is copied when nothing is scaled.
inline void* Unk_6955c0_Whole() {
    return reinterpret_cast<Unk_6955c0_Settings*>(Unk_24ba728)->field_168;
}

// 0x71006955c0
void Unk_6955c0(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, void* a6, void* a7) {
    Unk_6955c0_Self* self = static_cast<Unk_6955c0_Self*>(a0);
    Unk_6955c0_Drawer* drawer = static_cast<Unk_6955c0_Drawer*>(a1);
    Unk_6955c0_Texture* const& color = *static_cast<Unk_6955c0_Texture**>(a6);
    Unk_6955c0_Texture* const& depth = *static_cast<Unk_6955c0_Texture**>(a7);
    const bool hasColor = self->field_78->HasFirst(a4, a5);
    const bool hasDepth = self->field_78->HasSecond(a4, a5);
    if (!hasColor && !hasDepth)
        return;
    const s32 row = a2 * 3 + a3;
    Unk_609a90_Subresource first = {};
    first.SetDefault();
    first.Set(0, 0);
    const f32 scale = Unk_24ba728->field_85c4;
    if (hasColor) {
        Unk_1789270(Unk_609a90_Commands(drawer->field_60), 0x80);
        if (scale != 1.0f) {
            Unk_609a90_Region to = {};
            to.SetDefault();
            to.field_c = Unk_609a90_Width(self->field_98);
            to.field_10 = Unk_609a90_Height(self->field_98);
            to.field_18.SetDefault();
            to.field_18.Set(0, 0);
            Unk_609a90_Region from = {};
            Unk_609a90_SetSize(from, scale * static_cast<f32>(Unk_609a90_Width(color)),
                               scale * static_cast<f32>(Unk_609a90_Height(color)));
            Unk_609a90_CopyScaled(drawer->field_60, Unk_609a90_ColorTexture(self->field_98), to,
                                  color->vf6(), from);
        } else {
            Unk_609a90_Region region = {};
            region.SetDefault();
            region.field_c = Unk_609a90_Width(Unk_6955c0_Whole());
            region.field_10 = Unk_609a90_Height(Unk_6955c0_Whole());
            region.field_18.SetDefault();
            region.field_18.Set(0, 0);
            Unk_609a90_Copy(drawer->field_60, Unk_609a90_ColorTexture(self->field_98), first,
                            color->vf6(), region);
        }
        self->field_78->SetFirst(
            row, Unk_6955c0_View(Unk_6829a0(reinterpret_cast<u64>(self->field_98))));
    }
    if (hasDepth) {
        Unk_1789270(Unk_609a90_Commands(drawer->field_60), 0x100);
        if (scale != 1.0f) {
            Unk_609a90_Region to = {};
            to.SetDefault();
            to.field_c = Unk_609a90_Width(self->field_a0);
            to.field_10 = Unk_609a90_Height(self->field_a0);
            to.field_18.SetDefault();
            to.field_18.Set(0, 0);
            Unk_609a90_Region from = {};
            Unk_609a90_SetSize(from, scale * static_cast<f32>(Unk_609a90_Width(depth)),
                               scale * static_cast<f32>(Unk_609a90_Height(depth)));
            Unk_609a90_CopyScaled(drawer->field_60, Unk_609a90_DepthTexture(self->field_a0), to,
                                  depth->vf6(), from);
        } else {
            Unk_609a90_Region region = {};
            region.SetDefault();
            region.field_c = Unk_609a90_Width(Unk_6955c0_Whole());
            region.field_10 = Unk_609a90_Height(Unk_6955c0_Whole());
            region.field_18.SetDefault();
            region.field_18.Set(0, 0);
            Unk_609a90_Copy(drawer->field_60, Unk_609a90_DepthTexture(self->field_a0), first,
                            depth->vf6(), region);
        }
        self->field_78->SetSecond(
            row, Unk_6955c0_View(Unk_5f32b0(reinterpret_cast<u64>(self->field_a0))));
    }
}
