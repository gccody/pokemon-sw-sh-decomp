// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_108b150_Self_58;
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_108b150_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108b150_Self_58, field_48, 0x48);
struct Unk_108f090_Self_58;
struct Unk_108f090_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108f090_Self_58, field_48, 0x48);
struct Unk_1099840_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1099840_Self, field_28, 0x28);
struct Unk_240f5f8 {
    virtual void vf0();
    virtual void vf1();
    Unk_240f5f8() {}
};

// 0x7101099840
void Unk_1099840(void* a0) {
    Unk_1099840_Self* self = static_cast<Unk_1099840_Self*>(a0);
    new (self) Unk_240f5f8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_28)->~qBuffer();
}
