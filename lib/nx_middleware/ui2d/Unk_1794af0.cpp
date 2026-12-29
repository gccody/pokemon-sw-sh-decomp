// Scope: common
// NintendoWare's 2D user interface: binds an animation's content to a material, if the material has
// all that the content's curves are for. Placeholder names.
#include <types.h>

#include "nx_middleware/ui2d/Unk_1796830.h"
#include "nx_middleware/ui2d/Unk_17a5e40.h"

struct Unk_1794af0_Resource {
    u8 _0[0xc];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1794af0_Resource, field_c, 0xc);

struct Unk_1794af0_Entry {
    void* field_0;
    const void* field_8;
};
PKMN_SIZE_ASSERT(Unk_1794af0_Entry, 0x10);

struct Unk_1794af0_Self {
    u8 _0[0x18];
    const Unk_1794af0_Resource* field_18;
    u8 _20[8];
    Unk_1796130_Texture** field_28;
    void* field_30;
    u16 field_38;
    u16 field_3a;
};
PKMN_OFFSET_ASSERT(Unk_1794af0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1794af0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1794af0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1794af0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1794af0_Self, field_3a, 0x3a);

static inline u8 Unk_1794af0_Maps(const Unk_17a5e40_Material* material) {
    return material->field_14.field_0;
}

// Clears the bit of `valid` if a curve is for something that the material doesn't have.
static inline void Unk_1794af0_Check(Unk_1794af0_Self* self, const Unk_17a5e40_Material* material,
                                     const Unk_1796830_Info* info, const u32* offsets, u8& valid) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        switch (info->field_0) {
            case 0x50544c46:  // "FLTP"
                if (self->field_28 == nullptr) valid = 0;
                if (Unk_1794af0_Maps(material) <= curve->field_0) valid = 0;
                if (curve->field_2 != 1) valid = 0;
                if (curve->field_1 != 0) valid = 0;
                for (int k = 0; k < self->field_18->field_c; ++k) {
                    if (!self->field_28[k]->vf6()) {
                        valid = 0;
                        break;
                    }
                }
                break;
            case 0x53544c46:  // "FLTS"
                if (curve->field_0 > 2) valid = 0;
                if (curve->field_0 >= material->field_10.field_2) valid = 0;
                if (curve->field_1 > 4) valid = 0;
                if (curve->field_2 != 2) valid = 0;
                break;
            case 0x434d4c46:  // "FLMC"
                if (curve->field_1 > 0x37) valid = 0;
                if (curve->field_2 != 2) valid = 0;
                break;
            case 0x4d494c46:  // "FLIM"
                if (!material->field_10.field_c) valid = 0;
                if (curve->field_1 > 2) valid = 0;
                if (curve->field_2 != 2) valid = 0;
                break;
            case 0x41475646:  // "FVGA"
                if (curve->field_0 > 2) valid = 0;
                if (curve->field_0 >= material->field_10.field_12) valid = 0;
                if (curve->field_1 != 0) valid = 0;
                if (curve->field_2 != 2) valid = 0;
                break;
            case 0x43414c46:  // "FLAC"
                if (!material->field_10.field_9) valid = 0;
                if (curve->field_1 != 0) valid = 0;
                if (curve->field_2 != 2) valid = 0;
                break;
            case 0x53464c46:  // "FLFS"
                if (!material->field_10.field_f) valid = 0;
                if (curve->field_1 > 6) valid = 0;
                if (curve->field_2 != 2) valid = 0;
                break;
        }
    }
}

// 0x7101794af0
bool Unk_1794af0(void* a0, void* a1, void* a2) {
    Unk_1794af0_Self* self = static_cast<Unk_1794af0_Self*>(a0);
    const Unk_17a5e40_Material* material = static_cast<const Unk_17a5e40_Material*>(a1);
    const Unk_1796830_Content* content = static_cast<const Unk_1796830_Content*>(a2);
    if (self->field_38 >= self->field_3a)
        return false;
    u8 valid = 1;
    if (content != nullptr) {
        const u32* infos = content->Unk_Infos();
        for (u32 i = 0; i < content->field_1c; ++i) {
            const Unk_1796830_Info* info = Unk_1796830_At<Unk_1796830_Info>(content, infos[i]);
            Unk_1794af0_Check(self, material, info, info->field_8, valid);
        }
    }
    if (valid & 1) {
        Unk_1794af0_Entry* entry =
            Unk_At<Unk_1794af0_Entry>(self->field_30, self->field_38 * sizeof(Unk_1794af0_Entry));
        ++self->field_38;
        entry->field_0 = a1;
        entry->field_8 = content;
    }
    return true;
}
