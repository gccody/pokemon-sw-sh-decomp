// Scope: common
#include <types.h>
struct Unk_23f4760;
struct Unk_e6e330_Self {
    u8 _0[0x100];
    u8 field_100[0x4cc];
    u32 field_5cc;
    f32 field_5d0;
    f32 field_5d4;
};
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern const u64 Unk_1f26058 __attribute__((visibility("hidden")));
#include <algorithm>
// 0x7100e6e330
void Unk_e6e330(void* a0) {
    Unk_e6e330_Self* self = static_cast<Unk_e6e330_Self*>(a0);
    switch (self->field_5cc) {
        case 1:
        case 2:
            self->field_5d0 += 1.0f;
            break;
        case 0:
            self->field_5d0 -= 1.0f;
            break;
    }
    self->field_5d0 = std::clamp(self->field_5d0, 0.0f, self->field_5d4);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), Unk_1f26058, self->field_5d0);
}
