// Scope: common
// A model resource's vertex attribute by its name. A TU of its own: its caller
// (0x71017d5410) doesn't know that it only reads.
#include "nx_middleware/gfx/Unk_17d5660.h"

// 0x71017d5660: the attribute of this name.
const Unk_17d5660_Attribute* Unk_17d5660(const Unk_17d5660_Vertex* self, const char* name) {
    const Unk_17d49e0_Dic* dic = self->field_10;
    if (dic == nullptr) {
        return nullptr;
    }
    int index = dic->FindIndex(Unk_17d49e0_StringView(name, Unk_17d49e0_StringView::GetLength(name)));
    return index != -1 ? &self->field_8[index] : nullptr;
}
