// Scope: common
#include <types.h>

struct Unk_101b780_Info {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14[3];
};

// 0x710101b780
void Unk_101b780(u32 a0, void* a1) {
    Unk_101b780_Info info = {1, 0x20, a0, 0x1c, {}};
    *static_cast<Unk_101b780_Info*>(a1) = info;
}
