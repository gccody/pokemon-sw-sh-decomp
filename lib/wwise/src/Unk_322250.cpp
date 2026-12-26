// Scope: common
#include "wwise/src/Unk_321f20.h"

#include "wwise/src/Unk_PlacementNew.h"

// 0x7100322250
u32 Unk_322250(Unk_321f20_Self* self) {
    Unk_321f20_Params* params = self->field_158;
    if (!params->field_98) {
        self->field_134 = 0;
    } else {
        u32 count = 0;
        self->field_135 = 0;
        switch (params->field_80) {
        case 2:
        case 3:
            count = 1;
            break;
        case 1:
            count = self->field_138;
            break;
        }
        self->field_136 = count;
        if (params->field_88 == 2 || params->field_88 == 3) {
            count = count + 1;
        } else if (params->field_88 == 1) {
            count = count + self->field_138;
        }
        self->field_137 = count;
        if (params->field_90 == 2 || params->field_90 == 3) {
            count = count + 1;
        } else if (params->field_90 == 1) {
            count = count + self->field_138;
        }
        self->field_134 = count;
        if (count) {
            self->field_148 =
                static_cast<Unk_321f20_Filter*>(self->field_160->vf2(count * sizeof(Unk_321f20_Filter)));
            if (!self->field_148) {
                return 0x34;
            }
            for (u32 i = 0; i < count; i++) {
                Unk_PlacementNew(&self->field_148[i]) Unk_321f20_Filter();
            }
        }
    }
    Unk_322a50(self);
    Unk_3230b0(self);
    Unk_323190(self);
    return 1;
}
