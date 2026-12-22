// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct MD5Checksum; } }
namespace nn { namespace nex { struct String; } }
struct nn::nex::MD5Checksum {
    ~MD5Checksum();
};
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct Unk_15d3020_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d3020_Self, field_10, 0x10);
void Unk_15b6e10(void*);

// 0x71015c3ed0
nn::nex::MD5Checksum::~MD5Checksum() {

}

// 0x71015c64a0
void Unk_15c64a0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71015d3010
void Unk_15d3010() {
    __builtin_trap();
}

// 0x71015d3020
void Unk_15d3020(void* a0, void* a1) {
    Unk_15d3020_Self* self = static_cast<Unk_15d3020_Self*>(a0);
    *reinterpret_cast<nn::nex::String*>(self->field_10) = *static_cast<nn::nex::String*>(a1);
}

// 0x71015d5710
void Unk_15d5710(void* a0) {
    Unk_15b6e10(a0);
}
