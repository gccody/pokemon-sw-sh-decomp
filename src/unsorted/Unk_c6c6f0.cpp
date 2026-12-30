// Scope: common
//
// Whether a model plays the motion of a file's name. Placeholder names: rename once the classes
// are known.
#include <algorithm>
#include <string_view>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    void* field_0;
};
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
bool Unk_5b9400(const Unk_5b9220_Motion& motion);
const Unk_5cfaf0_Name& Unk_5b9430(const Unk_5b9220_Motion& motion);

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_c6c6f0_Part {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6c6f0_Part, field_60, 0x60);
struct Unk_c6c6f0_Self {
    u8 _0[0x408];
    Unk_c6c6f0_Part** field_408;
    Unk_c6c6f0_Part** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6c6f0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6c6f0_Self, field_410, 0x410);

namespace {
inline u64 Unk_Hash(std::string_view text) {
    u64 hash = 0xcbf29ce484222645;
    const char* p = text.data();
    for (size_t i = 0; i < text.size(); ++i)
        hash = (hash ^ static_cast<u8>(*p++)) * 0x100000001b3;
    return hash;
}
// The hash of a path's part after its last slash.
inline u64 Unk_FileHash(const Unk_5cfaf0_Name& path) {
    const s32 length = path.field_10;
    s32 slash = 0;
    for (s32 i = 0; i < length; ++i) {
        if (path.field_8[i] == '/')
            slash = i;
    }
    if (slash < 1 || slash >= length - 1)
        return path.field_0;
    const std::string_view text(path.field_8, path.field_10);
    const size_t start = std::min<size_t>(slash + 1, text.size());
    return Unk_Hash(std::string_view(text.data() + start, text.size() - start));
}
}  // namespace

// 0x7100c6c6f0
bool Unk_c6c6f0(void* a0, const u64& name) {
    Unk_c6c6f0_Self* self = static_cast<Unk_c6c6f0_Self*>(a0);
    if (self->field_408 == self->field_410)
        return false;
    Unk_c6c6f0_Part* part = *self->field_408;
    if (part == nullptr || part->field_60 == nullptr)
        return false;
    Unk_23982a8* model = Unk_DynamicCast<Unk_23982a8>(part->field_60);
    if (model == nullptr)
        return false;
    Unk_5b9220_Motion motion = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(model));
    if (!Unk_5b9400(motion))
        return false;
    const Unk_5cfaf0_Name path = Unk_5b9430(motion);
    if (path.field_8[0] == '\0')
        return false;
    return Unk_FileHash(path) == name;
}
