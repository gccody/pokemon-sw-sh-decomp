// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

void Unk_1624e60(void*, void*, u64, u64);

// 0x7101624e40
void Unk_1624e40_call(void* self, u64 value, u64 arg2, void* arg3) {
    Unk_1624e60(arg3, self, value, arg2);
}

void Unk_1624fe0(void*, void*, u64, u64);

// 0x7101624fc0
void Unk_1624fc0_call(void* self, u64 value, u64 arg2, void* arg3) {
    Unk_1624fe0(arg3, self, value, arg2);
}

namespace nn { namespace nex { class CurlHttpConnection {
public:
    u64 Unk_1625150(const char*, u64, u64);
}; }}

// 0x7101625130
void Unk_1625130_call(void* self, u64 value, u64 arg2, void* arg3) {
    static_cast<nn::nex::CurlHttpConnection*>(arg3)->Unk_1625150(static_cast<const char*>(self), value, arg2);
}

struct Unk_162a700 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_162a700, field_8, 0x8);

// 0x710162a700
u32 Unk_162a700_update(Unk_162a700* self, u32 value) {
    self->field_8 = value;
    return 0;
}

extern u32 Unk_27f9610 __attribute__((visibility("hidden")));
