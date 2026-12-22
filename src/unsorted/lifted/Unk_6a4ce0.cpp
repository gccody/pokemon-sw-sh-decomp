// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a42c0;
// A result code: success when it isn't negative. It tests as a pointer to an empty member function.
struct Unk_ResultCode {
    typedef void (Unk_ResultCode::*SafeBool)() const;
    void Unk_6a5220() const;
    operator SafeBool() const { return field_0 >= 0 ? &Unk_ResultCode::Unk_6a5220 : nullptr; }

    s32 field_0;
};
struct Unk_6a4ce0_Local28 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a4ce0_Local28, field_0, 0x0);
struct Unk_6a4ce0_Self {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6a4ce0_Self, field_b0, 0xb0);
Unk_6a4ce0_Local28 Unk_163e130(void*);

// 0x71006a4ce0
bool Unk_6a4ce0(Unk_6a42c0* a0) {
    Unk_6a4ce0_Self* self = reinterpret_cast<Unk_6a4ce0_Self*>(a0);
    void* p0 = self->field_b0;
    if (p0 == nullptr) {
        return false;
    }
    Unk_6a4ce0_Local28 l0 = Unk_163e130(p0);
    u32 v0 = static_cast<bool>(Unk_ResultCode{l0.field_0});
    return v0 != 0;
}
