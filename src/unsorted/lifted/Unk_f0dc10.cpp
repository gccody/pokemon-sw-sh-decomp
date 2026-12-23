// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea3d20;
struct Unk_f0dc10_Self_708;
struct Unk_f0dc10_Self {
    u64 _0[0xe1];
    Unk_f0dc10_Self_708* field_708;
    u8 _710[0x10];
    bool field_720;
};
PKMN_OFFSET_ASSERT(Unk_f0dc10_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_f0dc10_Self, field_720, 0x720);
struct Unk_f0dc10_Self_708 {
    u8 _0[0x169];
    u8 field_169;
};
PKMN_OFFSET_ASSERT(Unk_f0dc10_Self_708, field_169, 0x169);
struct Unk_f0de70_Self {
    u64 _0[0xe4];
    bool field_720;
};
PKMN_OFFSET_ASSERT(Unk_f0de70_Self, field_720, 0x720);
void* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
void Unk_ea5e60(u64, u32);
void Unk_ea5de0(void*, u32);
extern void* Unk_24ba608;

// 0x7100f0dc10
void Unk_f0dc10(void* a0) {
    Unk_f0dc10_Self* self = static_cast<Unk_f0dc10_Self*>(a0);
    if (!self->field_720) {
        return;
    }
    if (self->field_708->field_169 == 0) {
        return;
    }
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5e60(reinterpret_cast<u64>(r0), 3);
    Unk_ea5de0(r0, 3);
    self->field_720 = false;
}

// 0x7100f0de70
bool Unk_f0de70(void* a0) {
    Unk_f0de70_Self* self = static_cast<Unk_f0de70_Self*>(a0);
    if (!self->field_720) {
        return true;
    }
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5e60(reinterpret_cast<u64>(r0), 3);
    Unk_ea5de0(r0, 3);
    self->field_720 = false;
    return true;
}
