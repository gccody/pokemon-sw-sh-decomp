// Scope: common
#include <types.h>
namespace nn { namespace os { struct ThreadType; } }
struct Unk_1721e20_Self {
    u32 _0[0x33];
    u32 field_cc;
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1721e20_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1721e20_Self, field_d0, 0xd0);
namespace nn { namespace os { void WaitThread(nn::os::ThreadType*); }}

// 0x7101721e20
void Unk_1721e20(void* a0) {
    Unk_1721e20_Self* self = static_cast<Unk_1721e20_Self*>(a0);
    if (__builtin_expect((self->field_cc | 4) == 4, 1)) return; nn::os::WaitThread(static_cast<nn::os::ThreadType*>(self->field_d0));
    self->field_cc = 4;
}
