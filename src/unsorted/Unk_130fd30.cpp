// Scope: common
//
// Loads a font, one of the game's or one of the system's (0x710130fd30). Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

namespace nn {
namespace pl {
enum SharedFontType : s32;
void RequestSharedFontLoad(SharedFontType type);
}  // namespace pl
}  // namespace nn
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);

struct Unk_130fd30_Self {
    void Unk_LoadShared(s32 type) {
        field_124 = type;
        nn::pl::RequestSharedFontLoad(static_cast<nn::pl::SharedFontType>(type));
    }

    u32 field_0;
    Unk_5dd790_Holder field_10;
    bool field_120;
    s32 field_124;
};

// 0x710130fd30
void Unk_130fd30(Unk_130fd30_Self* self, u32 kind, void* heap, void* archive) {
    self->field_0 = kind;
    switch (kind) {
        case 0: {
            self->field_120 = true;
            const Unk_5cfad0_Literal path("bin/font/FOT-RodinNTLGPro-DB.BFOTF");
            Unk_5dd790_Request(self->field_10, Unk_1306f20(path), heap, archive);
            break;
        }
        case 1: {
            self->field_120 = true;
            const Unk_5cfad0_Literal path("bin/font/FOT-UDKakugoC80Pro-DB.BFOTF");
            Unk_5dd790_Request(self->field_10, Unk_1306f20(path), heap, archive);
            break;
        }
        case 2:
            self->Unk_LoadShared(4);
            break;
        case 3:
            self->Unk_LoadShared(2);
            break;
        case 4:
            self->Unk_LoadShared(1);
            break;
        case 5:
            self->Unk_LoadShared(3);
            break;
        case 6: {
            self->field_120 = true;
            const Unk_5cfad0_Literal path("bin/font/or_font.BFOTF");
            Unk_5dd790_Request(self->field_10, Unk_1306f20(path), heap, archive);
            break;
        }
    }
}
