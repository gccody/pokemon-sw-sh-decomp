// Scope: common
// A path's name without its mount (src/unsorted/Unk_5e20.h).
#include <cstring>

#include "unsorted/Unk_5e20.h"

// The mounts' names (Unk_239a578 is "data:/"), as in src/unsorted/Unk_ceb0.cpp.
extern const char Unk_239a588[];  // "sd:/"
extern const char Unk_239a598[];  // "save%d:/"

// A path's kind (field_28): the mount it's on. 2 is the host's.
enum : u32 {
    Unk_5e20_Mount_Data = 0,
    Unk_5e20_Mount_Sd = 3,
    Unk_5e20_Mount_Save = 4,
    Unk_5e20_Mount_Named = 5,  // the mount's name comes first in the path
};

// 0x71000105b0
void Unk_5e20_Path::Unk_105b0() {
    switch (field_28) {
        case Unk_5e20_Mount_Data:
            field_8.RemovePrefix(strlen(Unk_239a578));
            break;
        case Unk_5e20_Mount_Sd:
            field_8.RemovePrefix(strlen(Unk_239a588));
            break;
        case Unk_5e20_Mount_Save:
            field_8.RemovePrefix(strlen(Unk_239a598) - 1);
            break;
        case Unk_5e20_Mount_Named:
            if (const char* slash = strchr(field_8.field_8, '/'))
                field_8.RemovePrefix(slash - field_8.field_8);
            break;
    }
}
