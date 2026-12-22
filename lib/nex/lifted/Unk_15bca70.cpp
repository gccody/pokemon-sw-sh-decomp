// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15bca70_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bca70_Self, field_18, 0x18);
extern "C" unsigned long strlen(const char*);

// 0x71015bca70
void Unk_15bca70(const nn::nex::String* a0) {
    Unk_15bca70_Self* self = reinterpret_cast<Unk_15bca70_Self*>(const_cast<nn::nex::String*>(a0));
    strlen(static_cast<const char*>(self->field_18));
}
