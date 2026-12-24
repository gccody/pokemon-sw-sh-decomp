// Scope: common
#include <types.h>
struct Unk_ea3d10;
struct Unk_e7e380_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0xe8];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e7e380_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7e380_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7e380_Self, field_f8, 0xf8);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern void* Unk_24ba608;

// 0x7100e7e380
void* Unk_e7e380(void* a0) {
    Unk_e7e380_Self* self = static_cast<Unk_e7e380_Self*>(a0);
    u32 v0 = self->field_8;
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    switch (v0) {
        case 0:
            return self->field_10;
        case 2:
            return self->field_f8;
        default:
            return r0;
    }
}
