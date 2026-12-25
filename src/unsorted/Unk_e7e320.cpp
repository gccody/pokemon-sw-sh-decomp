// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_ea3d10;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern Unk_ea3d10* Unk_24ba608;
struct Unk_e7e320_Self {
    u64 _0[2];
    u8 field_10[0xe8];
    u8 field_f8[8];
};
// 0x7100e7e320
void* Unk_e7e320(void* a0, u32 a1) {
    Unk_e7e320_Self* self = static_cast<Unk_e7e320_Self*>(a0);
    void* result = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    switch (a1) {
        case 0:
            return self->field_10;
        case 2:
            return self->field_f8;
        default:
            return result;
    }
}
