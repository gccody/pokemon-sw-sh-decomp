// Scope: common
// The paths a position moves along: copies of the points, and for each path
// where its points start. Written from the executable. Placeholder names.
#include "wwise/src/Unk_BankRead.h"
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/containers.h"
#include <string.h>

struct Unk_363000_Vertex {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    s32 field_c;
};

struct Unk_363000_Path {
    u32 field_0;
    u32 field_4;
};

struct Unk_363000_Item {
    Unk_363000_Vertex* field_0;
    s32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};

struct Unk_363000_Self {
    u8 _0[0x2c];
    s32 field_2c;
    Unk_363000_Vertex* field_30;
    u32 field_38;
    Unk_363000_Item* field_40;
    u32 field_48;

    void Unk_Free() {
        if (field_30 != nullptr) {
            Unk_3047c0(Unk_237e820, field_30);
            field_30 = nullptr;
        }
        if (field_40 != nullptr) {
            Unk_3047c0(Unk_237e820, field_40);
            field_40 = nullptr;
        }
        field_38 = 0;
        field_48 = 0;
    }

    void Unk_SetTimes() {
        for (u32 i = 0; i < field_48; ++i) {
            s32 last = field_40[i].field_8 - 1;
            if (last >= 0)
                field_40[i].field_0[last].field_c = field_2c;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_363000_Self, field_48, 0x48);

// 0x7100363000
u32 Unk_363000(void* a0, void* a1, u32 vertices, u64 a3, u32 paths) {
    Unk_363000_Self* self = static_cast<Unk_363000_Self*>(a0);
    const Unk_363000_Path* path = reinterpret_cast<const Unk_363000_Path*>(a3);
    u32 result = 0x1f;
    self->Unk_Free();
    if (paths != 0 && vertices != 0 && a1 != nullptr && path != nullptr) {
        u32 size = sizeof(Unk_363000_Vertex) * vertices;
        self->field_30 = static_cast<Unk_363000_Vertex*>(Unk_3045e0(Unk_237e820, size));
        if (self->field_30 != nullptr) {
            memcpy(self->field_30, a1, size);
            self->field_38 = vertices;
            self->field_40 = static_cast<Unk_363000_Item*>(Unk_3045e0(Unk_237e820, static_cast<u32>(sizeof(Unk_363000_Item) * paths)));
            if (self->field_40 != nullptr) {
                self->field_48 = paths;
                result = 1;
                const Unk_363000_Path* next = path;
                for (u32 i = 0; i < paths; ++i, ++next) {
                    u32 first = next->field_0;
                    self->field_40[i].field_8 = next->field_4;
                    if (path[i].field_0 >= vertices) {
                        result = 2;
                        break;
                    }
                    self->field_40[i].field_0 = &self->field_30[first];
                    self->field_40[i].field_c = 0.0f;
                    self->field_40[i].field_10 = 0.0f;
                    self->field_40[i].field_14 = 0.0f;
                }
            } else {
                result = 0x34;
            }
        } else {
            result = 0x34;
        }
    }
    self->Unk_SetTimes();
    return result;
}
