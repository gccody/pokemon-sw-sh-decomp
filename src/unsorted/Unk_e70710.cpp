// Scope: common
//
// A stamp's picture, from the table of stamps: the picture itself, the Pokemon's icon on it, and
// what the kind does to both. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;

// A file that was loaded.
struct Unk_e70710_File {
    u8 _0[0x180];
    u64 field_180;  // its size
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e70710_File, field_190, 0x190);

class Unk_e70710_Files : public Unk_239a418 {
public:
    u8 _60[0xb68 - 0x60];
    Unk_e70710_File* field_b68;  // the stamps' table
};
PKMN_OFFSET_ASSERT(Unk_e70710_Files, field_b68, 0xb68);

struct Unk_24ba5a8_Files {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_e70710_Files> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Files, field_90, 0x90);
extern Unk_24ba5a8_Files* Unk_24ba5a8;

struct Unk_e70710_Color {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};

// A pane of the layout (nn::ui2d's).
struct Unk_e70710_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
class Unk_e70710_Pane {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(s32 corner, const Unk_e70710_Color& color);

    void SetTranslate(const Unk_e70710_Vec3& v) {
        field_58_4 = true;
        field_30 = v;
    }
    void SetColor(const Unk_e70710_Color& color) {
        vf5(0, color);
        vf5(1, color);
        vf5(2, color);
        vf5(3, color);
    }

    u8 _8[0x30 - 0x8];
    Unk_e70710_Vec3 field_30;
    u8 _3c[0x58 - 0x3c];
    u8 field_58_0 : 1;
    u8 field_58_1 : 3;
    u8 field_58_4 : 1;
};
PKMN_OFFSET_ASSERT(Unk_e70710_Pane, field_30, 0x30);

struct Unk_e70710_View {
    u8 _0[0x1b0];
    const Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e70710_View, field_1b0, 0x1b0);

struct Unk_e70710_Self {
    u8 _0[0x10];
    Unk_e70710_View* field_10;
    u8 _18[0x40 - 0x18];
    u8 field_40[0x410 - 0x40];  // the stamp's picture
    u8 field_410[0x18];         // the Pokemon's
    Unk_e70710_Pane* field_428;
    u8 _430[0x810 - 0x430];
    u64 field_810;
    u8 _818[0x838 - 0x818];
    u64 field_838;
};
PKMN_OFFSET_ASSERT(Unk_e70710_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_e70710_Self, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_e70710_Self, field_838, 0x838);

void Unk_f1d9b0(void* image, Unk_11069b0_String file, u32, Unk_add740_Callable then);
void Unk_14bc060(void* picture, void* pokemon, u32, void* callable);
Unk_e70710_Pane* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_e83430_call(const Unk_e83430* view, void* key);
void Unk_e83930(Unk_23f4760* view, const u64& key, f32 frame);

inline Unk_1106320_Node Open(const Unk_e70710_File* file) {
    return Unk_1106f30(file->field_190, file->field_180);
}
inline Unk_1106320_Node Rows(Unk_239a418_Ref2<Unk_e70710_Files> files) {
    return Open(files.m_ptr->field_b68);
}

inline void SetPicture(void* picture, void* pokemon, Unk_add740_Callable then) {
    Unk_14bc060(picture, pokemon, 0, &then);
}

// NON_MATCHING: the pane's x and y are stored together; one by one in the original.
// 0x7100e70710
void Unk_e70710(void* a0, u32 id, void* pokemon) {
    Unk_e70710_Self* self = static_cast<Unk_e70710_Self*>(a0);
    const Unk_1106320_Node root = Rows(Unk_24ba5a8->field_90);
    const Unk_1106320_Node table = root.Unk_11063e0("stamp_table");
    for (u64 i = 0; Unk_1106280(table) > i; i++) {
        if (static_cast<u32>(table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0)) != id)
            continue;
        Unk_e70710_View* const& view = self->field_10;
        const Unk_1106320_Node row = table.Unk_1106320(static_cast<u32>(i));
        Unk_f1d9b0(self->field_40, row.Unk_11063e0("fieldImageName").Unk_11069b0(""), 0,
                   Unk_add740_Callable());
        if (row.Unk_11063e0("pokeIconFlag").Unk_11065b0(0) != 0) {
            SetPicture(self->field_410, pokemon, Unk_add740_Callable());
            Unk_e70710_Pane* pane = self->field_428;
            const f32 x = row.Unk_11063e0("pokeIconPosFieldX").Unk_11067c0(0.0f);
            const f32 y = row.Unk_11063e0("pokeIconPosFieldY").Unk_11067c0(0.0f);
            pane->SetTranslate(Unk_e70710_Vec3{x, y, 0.0f});
            const u8 level = row.Unk_11063e0("type").Unk_11065b0(0) != 3 ? 0xff : 0;
            pane->SetColor(Unk_e70710_Color{level, level, level, 0xff});
        } else {
            Unk_14aad40(view->field_1b0, self->field_810)->field_58_0 = false;
        }
        const s32 type = row.Unk_11063e0("type").Unk_11065b0(0);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(view), &self->field_838);
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(view), self->field_838, type == 3 ? 1.0f : 0.0f);
        break;
    }
}
